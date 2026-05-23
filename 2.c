#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct node{
   int id;
   char name[100];
   char status[100];
   struct node *next;
};
struct node*head=NULL;
int add(int a,char *s,char *b)
{
struct node* nn=(struct node*)malloc(sizeof(struct node));
nn->id=a;
strcpy(nn->name,s);
strcpy(nn->status,b);
if(head==NULL)
{
head=nn;
}
else
{
nn->next=head;
head=nn;
}
printf("data updated");
}
int update(int a,int b)
{
if(head==NULL)
{
printf("no data");
}

else
{
int c=0;
struct node*temp=head;
while(temp->next!=NULL)
{
if(temp->id==a)
{
if(b==1)
{
	strcpy(temp->status,"WAITING");
	c=1;
	break;
	}
if(b==2)
{
	strcpy(temp->status,"UNDER_TREATMENT");
	c=1;
	break;
	}
if(b==3)
{
	strcpy(temp->status,"DISCHARGED");
	c=1;
	break;
}	
else
{
	printf("wrong input");
	break;
}	
}
temp=temp->next;
}
if(c==0)
	printf("wrong patient id or status input\n");
else
	printf("changed sucessfully\n");
}

}

void display()
{
if(head==NULL)
{
printf("no data");
}
else
{
struct node*temp=head;
while(temp->next!=NULL)
{
printf("%d\n",temp->id);
printf("%s\n",temp->name);
printf("%s\n",temp->status);
printf("--------------------\n");
temp=temp->next;
}
}
}
int main()
{
while(1)
{
int n;
printf("1->add patient,2->update status,3->display,4->stop\n");
scanf("%d",&n);
if(n==1)
{
int id;
char n[100];
char s[100];
printf("give value in order 1st patient id 2nd patient name 3rd patient status\n");
scanf("%d",&id);
scanf("%s",n);
scanf("%s",s);
add(id,n,s);
}
if(n==2)
{
int id;
int up;
printf("patient id first next give numbers 1 for WAITING 2 for UNDER_TREATMENT 3 for DISCHARGED\n");
scanf("%d %d",&id,&up);
update(id,up);
}
if(n==3)
{
display();
}
if(n==4)
{
return 0;
}
}
}
