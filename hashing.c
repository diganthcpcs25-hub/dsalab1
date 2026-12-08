#include<stdio.h>
#include<stdlib.h>

#define MAX 100
int hashTable[MAX];
int m;

void initialize(){
    for(int i=0;i<m;i++){
        hashTable[i]=-1;
    }
}
int hasFunction(int key){
    return key%m;
}
void insert(int key){
    int index=hasFunction(key);
    int originalIndex=index;
    int i=0;
    while(hashTable[index]!=-1){
        if(i==0){
            printf("collision detected for key %d at address %02d! probing...\n,key,index");
        }
        i++;
        index=(originalIndex+i)%m;
        if(index==originalIndex){
            printf("error,hash table is full,cannot insert");
            return;
        }
    }
    hashTable[index]=key;
    printf("key %d inderted at memory address %o2d\n",key,index);

}
void display(){
    printf("address(L)\t employee key(K)\n");
    for(int i=0;i<m;i++){
        if(hashTable[i]!=-1){
            printf("%02d\t\t%d\n",i,hashTable);
        }
        else{
            printf("%02d\t\t[empty]\n",i);
        }
    }
}
int main(){
    int n,key;
    printf("enter number of memory locations in hash tabvle(m<=100):");
    scanf("%d",&m);
    if(m<0||m>MAX){
        printf("invalid table size");
        return 1;
    }
    initialize();
    printf("enter number of employee records(N):");
    scanf("%d",&n);
    if(n>m){
        printf("warning: number of employee records(N) exceeds table size(m)\n");
    }
    for(int i=0;i<n;i++){
        printf("\nenter 4digit employee key %d",i+1);
        scanf("%d",&key);
        if(key<1000||key>9999){
            printf("expected 4 digit key");
        }
        insert(key);
    }
    display();
    return 0;
}
