#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
class circular
{
public:
string s[5];
int front=-1,rear=-1;
const int max=5;
string e;

void enque()
{	
		
	if ((rear+1)%max==front)
	{
	cout<<"Max reached\n";
	return;
	}
	cout<<"Enter Job to insert:";
	cin>>e;
	if (front==-1)
	{
	front=rear=0;
	}
	else
	{
	rear=(rear+1)%max;
	}
	s[rear]=e;
	cout<<"Job added Successfully!!";
	
	
	
	
}

void deque()
{
	if (front==-1 && rear ==-1)
	{
	cout<<"Queue Empty"<<endl;
	}
	else
	{
	cout<<"PRINTING OUT "<<s[front];
	if (front==rear)
	{
	front=-1,rear =-1;
	}
	else
	{
	
	front=(front+1)%max;
	}
	}
	
}
void display()
{
	
	if (front==1 && rear==-1)
	{
	cout<<"Empty"<<endl;
	}
	else
	{
	int i=front;
	cout<<"Queue: ";
	do
	{
	cout<<s[i]<<" ";
	if (i==rear)
	{break;
	}
	i=(i+1)%max;
	}while (true);
	
	cout<<endl;
	}
}	
};



int main()
{
circular s;
int ch;
do
 {
 cout<<"---MENU---\n";
 cout<<"1.INSERT\n";
 cout<<"2.DELETE\n";
 cout<<"3.DISPLAY\n";
 cout<<"4.EXIT\n";
 cout<<"Enter Choice: ";
 cin>>ch;
 switch(ch)
 {
 case 1:
 s.enque();
 break;
 
 case 2:
 s.deque();
 break;
 
 case 3:
 s.display();
 break;
 
 case 4:
 cout<<"Exiting!!!";
 break;
 
 default:
 cout<<"Invalid choice!!!";
 }
 }while (ch!=4);
 return 0;
}