#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX_SIZE 20
struct Node {
    int data;
    struct Node *next;

};
struct Node *htable[MAX_SIZE];

int hashing(int k){
    return k % MAX_SIZE;
}

void insert(int Value){
    int index;
    index=hashing(Value);
    struct Node *newNode=(struct Node *)malloc(sizeof(struct Node));
    
    newNode->data=Value;
    newNode->next=htable[index];
    htable[index]=newNode;
}
void delete_ele(int Value){
    int index;
    index=hashing(Value);
    struct Node *temp=htable[index];
    struct Node *prev=NULL;
    while (temp!=NULL && temp->data!=Value){
        prev=temp;
        temp=temp->next;
    }

    if (temp==NULL){
        printf("%d Key not found",Value);
        return;
    }
    if(prev==NULL){
        htable[index]=temp->next;
    }
    else{
        prev->next=temp->next;
    }
    free(temp);
}


void display(){
    int i=0;
    for(i=0;i<MAX_SIZE;i++){
        struct Node *temp;
        temp=htable[i];
        printf("%d -->",i);
        while(temp!=NULL){
            printf("%d",temp->data);
            temp=temp->next;
        }
    }
}
int main(){
    int Keys[MAX_SIZE];
    int i=0;
    for (i=0;i<MAX_SIZE;i++){
        printf("Enter the keys to insert in the hash table:");
        scanf("%d",&Keys[i]);
    }
    for(i=0;i<MAX_SIZE;i++){
        htable[i]=NULL;
    }
    for(i=0;i<MAX_SIZE;i++){
        insert(Keys[i]);
    }
    display();
    return 0;

}