#include<iostream>
using namespace std;

// Global declration
int STACK[5], n=5, top=0;

void push(int data){
    if (top>=n){ // top = 0 1 2 3 4
       cout<<"Stack is full!"<<endl;
       
    }
    else{
        STACK[top] = data;
        top++;
    }
   
}

void display(){
    for(int i=0; i<n; i++){
        cout<<STACK[i]<<endl;
    }
}

int main(){
    push(10); //index 0
    push(20); //index 1
    push(30); //index 2
    push(40); //index 3
    push(50); //index 4
    // push(60); //index 5  ==> Stack is FULL 
    // push(70); //index 6  ==> Stack is FULL 
    display();
    return 0;
}