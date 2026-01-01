#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

int queue[SIZE];

int front = -1, rear = -1;

int isFull(){

    return ((front == 0 && rear == SIZE - 1) || (front == rear + 1));
}

int isEmpty(){
    return(front == -1);
}

void enqueue(int value){
    if(isFull()){
        printf("Queue is FULL! Cannot insert %d\n", value);
        return;
    }
    if(front == -1)
        front = 0;
    rear = (rear + 1) % SIZE;
    queue[rear] = value;
    printf("Inserted %d\n", value);
}


void dequeue(){
    if (isEmpty()){
        printf("Queue is Empty!\n");
        return;
    }
    printf("Deleted %d\n", queue[front]);
    if (front == rear){
        front = rear = -1;
    }else{
        front = (front + 1) % SIZE;
    }
}

void display(){
    if (isEmpty()){
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue elements:\n ");
    int i = front;
    while(1){
        printf("%d\n", queue[i]);
        if(i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main(){
    int choice, value;
    while(1){
        printf("\n...Circular Queue Menu...\n");
        printf("1. Enqueue(Insert)\n");
        printf("2. Dequeue(Delete)\n");
        printf("3. Display\n");
        printf("4. Exit\n"); printf("Enter Your Choice:\n");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("Enter Value to Insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3: 
                display();
                break;
            case 4: 
                exit(0);
            default:
                printf("Invalid Choice! Please Try Again.\n");
        }
    }
        return 0;
}