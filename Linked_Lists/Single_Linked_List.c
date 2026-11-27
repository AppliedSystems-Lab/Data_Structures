#include<stdio.h>
#include<stdlib.h>
struct ListNode{
	int data;
	struct ListNode *next;
};
int ListLength(struct ListNode *head){
	struct ListNode *current = head;
	int count = 0;
	while(current != NULL){
		count++;
		current = current->next;
	}

return count;
}
void InsertInLinkedList(struct ListNode **head,int data,int position){
	int k = 1;
	struct ListNode *p,*q,*newNode;
	newNode = (struct ListNode *)malloc(sizeof(struct ListNode));
	if(!newNode){
		printf("Mem Err.");
		return;
	}
	newNode->data = data;
	p = *head;
	if(position == 1){
		newNode -> next = p;
		*head = newNode;
	}
	else{
		while((p != NULL) && (k < position)){
			k++;
			q = p;
			p = p -> next;
		}
		if(p == NULL){
			q->next = newNode;
			newNode->next = NULL;
		}
		else{
			q->next = newNode;
			newNode -> next = p;
		}
	}
}
void DeleteNodeFromLinkedList(struct ListNode **head, int position){
	int k = 1;
	struct ListNode *p, *q;
	if(*head == NULL){
		printf("Empty List");
		return;

	}
	p = *head;
	if(position == 1){
		p = *head;
		*head = (*head)->next;
		free(p);
		return;

	}
	else{
		while((p!=NULL)&&(k<position)){
			k++;
			q=p;
			p=p->next;

		}
		if(p==NULL){
			printf("pos doesnt exists");
			
		}
		else{
			q->next = p -> next;
			free(p);
			
}
}
	}
void DeleteLinkedList(struct ListNode **head){
	struct ListNode *auxilaryNode, *iterator;
	iterator = *head;
	while(iterator){
		auxilaryNode = iterator->next;
		free(iterator);
		iterator = auxilaryNode;
	}
	*head = NULL;
}
void PrintList(struct ListNode *head){
	struct ListNode *current = head;
	while(current != NULL){
		printf("%d -> ",current->data);
		current = current -> next;
	}
	printf("NULL\n");

}
int main(void){
	struct ListNode *head = NULL;
	InsertInLinkedList(&head,10,1);
	InsertInLinkedList(&head,30,2);
	InsertInLinkedList(&head,20,2);
	InsertInLinkedList(&head,5,1);

	printf("List after insertion: ");
	PrintList(head);
	printf("Len: %d \n\n",ListLength(head));

	DeleteNodeFromLinkedList(&head,1);
	DeleteNodeFromLinkedList(&head,2);
	printf("List After del: ");
	PrintList(head);
	printf("Len: &d\n\n",ListLength(head));

	DeleteNodeFromLinkedList(&head,10);
	printf("\n");

	DeleteLinkedList(&head);
	printf("List After deletion: ");
	PrintList(head);



return 0;


}






