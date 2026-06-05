#include<iostream>
using namespace std;
/*Imagine you are a librarian managing a long row of books on 
a shelf. Each book has a unique 
number written on it that denotes its position in the sequence, 
starting from 1. Your task is to 
reorganize the books so that the books from odd-numbered positions 
come first, followed by those 
from even-numbered positions. 
Note: Solve this by using a doubly linked list; you have to rearrange 
the position of nodes, not the 
values. 
For instance, if the shelf initially looks like this: 
Book 1 <-> Book 2 <-> Book 3 <-> Book 4 <-> Book 5 
After rearranging, the shelf should look like this: 
Book 1 <-> Book 3 <-> Book 5 <-> Book 2 <-> Book 4 */
// struct Node
// {
//     int data;
//     Node *next;
//     Node *prev;
// };
// Node *head = NULL;
// Node *tail = NULL;

// void create()
// {
//     char x;
//     do
//     {
//         Node *newnode = new Node;
//         cout<<"Enter value: "<<endl;
//         cin>>newnode->data;
//         newnode->next = NULL;
//         newnode->prev = NULL;

//         if(head == NULL)
//         {
//             head = newnode;
//             tail = newnode;
//         }

//         tail->next = newnode;
//         newnode->prev = tail;
//         tail = newnode;

//         cout<<"press N / n for exit or to continue press anyother key : ";
// 		cin>>x;
//     } 
//     while (x != 'N' && x != 'n');
// }

// void even_odd()
// {
//     if(head == NULL || head->next == NULL)
//     {
//         cout<<"Link list is Empty! "<<endl;
//         return;
//     }
//     Node *odd = head;
//     Node *even = head->next;
    
//     Node *even_start = even;
//     while(even != NULL && even->next != NULL) 
//     {
//         odd->next = even->next;
//         even->next->prev = odd;
//         odd = odd->next;

//         even->next = odd->next;
//         if(even->next != NULL)
//         {
//             even->next->prev = even;
//         }
//         even = even->next;
//     }

//     odd->next = even_start;
//     even_start->prev = odd;
// }

// void display()
// {
//     Node *temp = head;

//     if(head == NULL)
// 	{
// 		cout<<"List is empty "<<endl;
// 		return;
// 	}
//     while (temp != NULL)
//     {
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     cout<<endl;
// }
// int main()
// {

//     create();
//     display();

//     even_odd();
//     display();

// }

/*Given a double linked list and two integers M and N.
 Traverse the linked list such that you retain M nodes 
then delete next N nodes, continue the same till end of the 
linked list. Following are the examples which 
demonstrate the concept. 
Input: M = 2, N = 2 
Linked List: 1<->2<->3<->4<->5<->6<->7<->8 
Output: 
Linked List: 1<->2<->5<->6 
Input: M = 3, N = 2 
Linked List: 1<->2<->3<->4<->5<->6<->7<->8<->9<->10 
Output: 
Linked List: 1<->2->3<->6<->7<->8*/

// struct Node
// {
//     int data;
//     Node *next;
//     Node *prev;
// };
// Node *head = NULL;
// Node *tail = NULL;

// void create()
// {
//     char x;
//     do
//     {
//         Node *newnode = new Node;
//         cout<<"Enter value: "<<endl;
//         cin>>newnode->data;
//         newnode->next = NULL;
//         newnode->prev = NULL;

//         if(head == NULL)
//         {
//             head = newnode;
//             tail = newnode;
//         }

//         tail->next = newnode;
//         newnode->prev = tail;
//         tail = newnode;

//         cout<<"press N / n for exit or to continue press anyother key : ";
// 		cin>>x;
//     } 
//     while (x != 'N' && x != 'n');
    
// }
// void Insert()
// {

//     int m;
//     int n;

//     cout<<"Enter value of M: "<<endl;
//     cin>>m;
//     cout<<"Enter value of N: "<<endl;
//     cin>>n;

//     Node *curr = head;
//     while(curr != NULL)
//     {
//         for(int i = 1; i < m && curr != NULL; i++)
//         {
//             curr = curr->next;
//         }

//         if(curr == NULL)
//         {
//             return;
//         }

//         Node *temp = curr->next;
//         for(int i = 1; i <= n && temp != NULL; i++)
//         {
//             Node *del = temp;
//             temp = temp->next;
//             delete del;
//         }

//         curr->next = temp;
//         if(temp != NULL)
//         {
//             temp->prev = curr;
//         }

//         curr = temp;
//     }

// }

// void display()
// {
//     Node *temp = head;

//     if(head == NULL)
// 	{
// 		cout<<"List is empty "<<endl;
// 		return;
// 	}
//     while (temp != NULL)
//     {
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     cout<<endl;

    
// }
// int main()
// {

//     create();
//     display();

//     Insert();
//     display();

// }



/*Write a program that inserts nodes with a data value of 15 into a doubly
 linked list after every occurrence 
of an even number in the list. The program should efficiently traverse the 
linked list and perform the 
insertion operation, maintaining the integrity of the doubly linked list structure*/
// struct Node
// {
//     int data;
//     Node *next;
//     Node *prev;
// };
// Node *head = NULL;
// Node *tail = NULL;

// void insert_list()
// {
//     	char x;
// 		do
// 		{
// 		Node *newnode = new Node;
// 		cout<<"Enter the value of new node: "<<endl;
// 		cin>>newnode->data;
// 		newnode->next = NULL;
// 		newnode->prev = NULL;


//         if(head == NULL)
//         {
//             head = newnode;
//             tail = newnode;
//         }

//         else
//         {
//             tail->next = newnode;
//             newnode->prev = tail;
//             tail = newnode;
//         }
//         if(newnode->data % 2 == 0)
//         {
//             Node *even_node = new Node;
//             even_node->data = 15;
//             even_node->next = NULL;


//             even_node->prev = tail;
//             tail->next = even_node;
//             tail = even_node;
//         }

	
// 	cout<<"press N / n for exit or to continue press anyother key : ";
// 	cin>>x;
			
// 	} 
// 	while(x != 'N' and x != 'n');
// }

// void display()
// {
//     Node *temp = head;
//     if(head == NULL)
//     {
//         cout<<"Link List is empty"<<endl;
//     }

//     while (temp != NULL)
//     {

//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
//     cout<<endl;
// }


// int main()
// {
//     insert_list();
//     display();

// }

