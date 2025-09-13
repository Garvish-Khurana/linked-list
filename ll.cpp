#include<bits/stdc++.h>
#include<chrono>
using namespace std;


struct node{
    int data;
    node* next;

    node(int data1){
        data=data1;
        next=nullptr;
    }

};

node* convertll(vector<int> &arr){
    node* head =new node(arr[0]);
    node* mover=head;
    for(int i=1;i<arr.size();i++){
        node* temp=new node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;

} 
node* del(node* head,int n){
int count =0;
node* temp=head;
while(temp){
    count++;
    temp=temp->next;
}

temp=head;
for(int i=0;i<count-n-1;i++){
    temp=temp->next;
}
node * t2=temp->next;
if(t2)temp->next=t2->next;
else free(temp);
return head;
}

int main(){
    vector<int> arr={1,2};
    node* head =convertll(arr);
    node* temp=del(head,2);
    while(temp){
        int a=temp->data;
        cout<<a<<" ";
        temp=temp->next;
    }

    // cout<<y->data;// y->next
    return 0;
}