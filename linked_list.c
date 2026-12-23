#include <stdio.h>
#include <stdlib.h>

typedef struct Node{ //struct tag
    //inside are members

    int val;
    struct Node *next; //pointer to another node

} Node; //alias



//function return pointer to of a node
Node *create(int val){

    //memory for node and store address
    Node *p = malloc(sizeof (Node));
    //no mem, leave
    if (!p) exit(1);
    //assign val
    p -> val = val;
    //no next yet
    p-> next = NULL;
    return p;
}

void printList(Node *p){
    for (; p != NULL; p = p->next){
        printf("%d", p->val);

        printf("\n");
    }
    
}

int main(void){
    //{} for init vals of members
    //another way n1 = {10};
    Node n1 = {.val=10};
    Node n2 = {.val=20};
    Node n3 = {.val=30};

    //storing next node'es address
    n1.next = &n2;
    n2.next = &n3;
    printList(&n1);
    return 0;
}