#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int cqueue[MAX];
int front=-1,rear=-1;
void cenqueue(int value){
    if(front==(rear+1)%MAX){
        printf("circular queue is full\n");
        return;
    }
    if(front==-1){
        front=0;
    }
    rear=(rear+1)%MAX;
    cqueue[rear]=value;

}
void cdequeue(){
    if(front==-1){
        printf("cqueue is underflow");
        return;
    }
    if(front==rear){
        front=rear=-1;
    }else{
        printf("%d is removed",cqueue[front]);
        front=(front+1)%MAX;
    }
}
void display(){
    printf("\nCqueue\n");
    int i=front;
    while(1){
        printf("%d ",cqueue[i]);
        if(i==rear) break;
        i=(i+1)%MAX;
    }
}
int main(){
    int ch,value;
    while(1){
        printf("\n1.Cenqueue\n2.Cdequeue\n3.Display\n4.Exit\nEnter your choice:");
        scanf("%d",&ch);
        switch(ch){
            case 1:
                printf("Enter value to insert:");
                scanf("%d",&value);
                cenqueue(value);
                break;
            case 2:
                cdequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice");
        }
    }   
}