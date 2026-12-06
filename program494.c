#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;              
    struct node *next;    
}NODE , *PNODE, **PPNODE;   // inline typedef obj                     


void InsertFirst(PPNODE first ,int iNO) // address send mule ** ppnode getla
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNO;
    newn->next = NULL;

    if(*first == NULL)  // LL is empty
    {
        *first = newn;
    }
    else                // if LL contains atleast 1 node
    {
        newn->next = *first;       // hold the First node value 
        *first = newn;             // new value  added in node 
    }
}

void InsertLast(PPNODE first ,int iNO) // address send mule ** ppnode getla
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNO;
    newn->next = NULL;

    if(*first == NULL)  // LL is empty
    {
        *first = newn;
    }
    else                // if LL contains atleast 1 node
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
}

void Display(PNODE first)
{
    printf("elements of the linked list are :\n");

    while(first != NULL)
    {
        printf("| %d | ->",first->data);
        first = first->next;

    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int icount  = 0;

     while(first != NULL)
    {
        icount++;
        first = first->next;

    }
    return icount;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head);

    iRet = Count(head);
    printf("NO of node are :%d\n",iRet);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);
    
    Display(head);
    
    iRet = Count(head);
    printf("NO of node are :%d\n",iRet);
   

    return EXIT_SUCCESS;
}  