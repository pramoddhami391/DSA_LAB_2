#include <stdio.h>
#include <stdlib.h>
struct SLL
{
    int data;
    struct SLL *next;
};
struct SLL *first, *last = NULL;

void insert_at_beginning(int element)
{
    struct SLL *NewNode;
    NewNode = (struct SLL *)malloc(sizeof(struct SLL));
    NewNode->data = element;
    NewNode->next = NULL;
    if (first == NULL)
        first = last = NewNode;

    else
    {
        NewNode->next = first;
        first = NewNode;
        printf("%d was inserted\n", first->data);
    }
}

void Display()
{
    struct SLL *temp;
    if (first == NULL)
    {
        printf("Empty List\n");
    }
    else
    {
        temp = first;
        while (temp != NULL)
        {
            printf("%d ->", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

void insert_at_end(int element)
{
    struct SLL *NewNode;
    NewNode = (struct SLL *)malloc(sizeof(struct SLL));
    NewNode->data = element;
    NewNode->next = NULL;
    if (first == NULL)
    {
        first = last = NewNode;
    }

    else
    {
        last->next = NewNode;
        last = NewNode;
        printf("%d was inserted.", last->data);
    }
}

void insert_at_position(int element, int pos)
{
    struct SLL *NewNode, *temp;
    int i;
    NewNode = (struct SLL *)malloc(sizeof(struct SLL));
    NewNode->data = element;
    NewNode->next = NULL;

    if (pos <= 0) // pos=position
        printf("invalid Position\n");

    else if (pos == 1)
    {
        insert_at_beginning(element);
    }
    else
    {
        temp = first;
        for (i = 1; (i < pos < 1) && (temp->next != NULL); i++)
        {
            temp = temp->next;
        }
        if (temp == last)
        {
            insert_at_end(element);
        }
        else
        {

            NewNode->next = temp->next;
            temp->next = NewNode;
            printf("%d was inserted.", NewNode->data);
        }
    }
}
void delete_at_beginning(){
    struct SLL *temp;
    
    
   
    if (first==NULL)
     printf("List is Empty");
    else if(first->next==NULL){
        temp=first;
        first=last=NULL;
        printf("%d is deleted.\n",temp->data);
        free(temp);
    
    }
    else{
        temp=first;
        first=first->next;
        printf("%d is deleted.\n",temp->data);
        free(temp);    }

}

void delete_from_end()
{
    struct SLL *temp;
    
    
   
    if (first==NULL)
     printf("List is Empty");
    else if(first->next==NULL){
        temp=first;
        first=last=NULL;
        printf("%d is deleted.\n",temp->data);
        free(temp);
    
    }
    else{
        temp=first;
        while(temp->next!=last){
            temp=temp->next;

            
        }
        last=temp;
        temp=temp->next;
        printf("%d is going to be deleted.\n",temp->data);
        free(temp);
        last->next=NULL;


          }

}

void delete_at_position(int pos){
    struct SLL *temp ,*tempp;
    int i;
    if( first==NULL)
     printf("Invalid Deletion.");
    else if(pos==1)
        delete_at_beginning();
    else{
        temp=first;
        for (i=1; (i<pos-1)&&(temp->next!=last);i++){
            temp=temp->next;
        

        }
        if(temp->next==last){
            delete_from_end();
        }
        else{
            tempp=temp->next;
            temp->next=tempp->next;
            printf("%d is going to be deleted.\n",temp->data);

            free(tempp);

        }


    }
}
int main()
{

    insert_at_end(200);
    Display();
    insert_at_end(300);
    Display();
    insert_at_end(400);
    Display();
    insert_at_position(500,2);
    
    Display();
    delete_at_position(2);
    Display();



}
