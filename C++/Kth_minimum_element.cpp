#include<iostream>
#include <algorithm>
#include<queue>
using namespace std;


int main(){
    int n;
    cout<<"Enter the size of the array\n";
    cin>>n;
    vector<int> a(n);
    
    cout<<"Enter the array";
    for(int i=0;i<n;i++)
    cin>>a[i];
    
    priority_queue<int ,vector<int>> maxheap;
    int k;
    cout<<"Enter the value of 'k' ";
    cin>>k;
    for(int nums: a){
        maxheap.push(nums);
        if(maxheap.size()>k) maxheap.pop();
    }
    cout<<maxheap.top();

    return 0;
}
