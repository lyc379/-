#include<stdio.h>
#include<stdlib.h>
struct Node
{
	int data;
	struct Node *next;
};

struct Node *Create1();
struct Node *Delete(struct Node *head,int data);
void Output(struct Node *head);

int main()
{
	int data;
	struct Node *head=Create1();
	printf("É¾³ýÇ°£º\n");
	Output(head);
	data=105;
	head=Delete(head,data);
	printf("É¾³ýºó£º\n");
	Output(head);
	
	return 0;
}
struct Node *Delete(struct Node *head,int data)
{
	struct Node *prev,*p;
	prev=NULL;
	p=head;
	while(p!=NULL)
	{
		if(p->data==data)
			break;
		prev=p;p=p->next;
	}
	if(p==NULL)
		return head;
	if(p==head)
		head=head->next;
	else
		prev->next=p->next;
	free(p);
	return head;
};

struct Node *Create1()
{
	struct Node *p1,*p2,*p3;
	p1=(struct Node *)malloc(sizeof(struct Node));p1->data=101;
	p2=(struct Node *)malloc(sizeof(struct Node));p2->data=103;
	p3=(struct Node *)malloc(sizeof(struct Node));p3->data=105;
	p1->next=p2;p2->next=p3;p3->next=NULL;
	
	return p1;
}

void Output(struct Node*head)
{
	struct Node *p;
	
	p=head;
	while(p!=NULL)
	{
		printf("%X\t%d\t%X\n",p,p->data,p->next);
		p=p->next;
	}
}
