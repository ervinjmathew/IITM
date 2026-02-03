#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};
struct node* InsertAtBegin(struct node* head, int data){
    struct node*newNode=(struct node*)malloc(sizeof(struct node));
    if (newNode==NULL){
        printf("Memory allocation failed");
        return head;
    }
    newNode->data=data;
    newNode->next=head;
    head=newNode;

    return head;
}
struct node* InsertAtEnd(struct node* head, int data){
    struct node*newNode=(struct node*)malloc(sizeof(struct node));
    struct node*temp=head;
    if (newNode==NULL){
        printf("Memory allocation failed");
        return head;
    }
    newNode->data=data;
    newNode->next=NULL;
    if (head==NULL) {
        return newNode;
    }
    while (temp->next!=NULL) {
        temp=temp->next;
    }
    temp->next=newNode;
    return head;
}
struct node*DeleteNode(struct node* head, int key){
    struct node*temp=head;
    struct node*prev=NULL;
    if (head == NULL){
        printf("List is empty");
        return head;
    }

    if (head->data==key) {
        head = head->next;
        free(temp);
        printf("Node deleted");
        return head;
    }
    while(temp != NULL && temp->data != key){
        prev=temp;
        temp=temp->next;
    }
    if (temp==NULL){
        printf("Value not found");
        return head;
    }
    prev->next=temp->next;
    free(temp);
    printf("Node deleted");
    return head;
}
void Display(struct node* head){
    if (head==NULL) {
        printf("List is empty");
        return;
    }
    while (head!=NULL) {
        printf("%d - ", head->data);
        head=head->next;
    }
    printf("NULL\n");
}
int main() {
    struct node* head = NULL;
    int choice, data;

    while (1) {
        printf("\n--- Linked List Menu ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Delete a Node\n");
        printf("4. Display List\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                head = InsertAtBegin(head, data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                head = InsertAtEnd(head, data);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &data);
                head = DeleteNode(head, data);
                break;

            case 4:
                Display(head);
                break;

            case 5:
                printf("Exiting program!");
                return 0;

            default:
                printf("Invalid choice");
}
}
}


