#include "header.h"

void stud_add(student **head)
{
    student *newnode, *temp;

    newnode = (student *)malloc(sizeof(student));

    printf("Enter Roll Number : ");
    scanf("%d", &newnode->rollno);

    /* Check duplicate roll number */
    temp = *head;
    while(temp)
    {
        if(temp->rollno == newnode->rollno)
        {
            printf("Roll Number Already Exists...\n");
            free(newnode);
            return;
        }
        temp = temp->next;
    }

    printf("Enter Name : ");
    scanf(" %[^\n]", newnode->name);

    printf("Enter Percentage : ");
    scanf("%f", &newnode->percentage);

    newnode->next = NULL;

    if(*head == NULL)
    {
        *head = newnode;
    }
    else
    {
        temp = *head;
        while(temp->next)
            temp = temp->next;

        temp->next = newnode;
    }

    printf("Record Added Successfully...\n");
}
