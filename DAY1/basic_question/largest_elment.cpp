#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]= {1,2,3,4,5};
    int max = arr[0];
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i =0;i<n;i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }
    cout<<max;
    return 0;
}