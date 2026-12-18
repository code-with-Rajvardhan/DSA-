#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first, int iNO)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNO;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
         newn->next = *first;
         *first = newn;
    }
}

void InsertLast(PPNODE first, int iNO)
{
     PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNO;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {

    }
}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{

}

void Diaplay(PNODE first)
{
    printf("elements of the linked list are : \n");
    
    while(first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first->next;
    }

    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
    
}

void InsertAtPos(PPNODE first , int iNO , int iPos)
{
    
}

void DeleteAtPos(PPNODE first , int iPos)
{

}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Diaplay(head);

    iRet = Count(head);
    printf("no of nodes are : %d\n", iRet);


    return EXIT_SUCCESS;
}