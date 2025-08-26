//Big O notation to check time complexity
// O(1) : when accessing the array element.
// O(n) : iterate each element using any loop.
// O(n^2): iterating through a nested looping statement.

#include<iostream>
using namespace std;

int main(){
    int arr[]={10,20,30,40,50,60,70,80,90};
    
    // O(1)
    cout<<arr[0]<<endl;
    
    // O(n)
    for(int i=0; i<4; i++){
        cout<<arr[i];
    }

    
    // nested loops: outerloop: O(n) and innner loop O(n)
    
    // O(n^2)
    for(int i=1; i<4; i++){ // 1
        for(int j=0; j<i; j++){ //0
            cout<<arr[j]<<endl; // 10 
        }
    }
    
    
    
    return 0;
}