#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    vector<int> result;
    int left = 0, right = 1;

    while(right < n){
        if(arr[left] == arr[right]){
            right++;              // skip duplicate
        }
        else{
            result.push_back(arr[left]);  // save unique
            left = right;         // jump left to right
            right++;
        }
    }
    result.push_back(arr[left]);  // push last unique element

    for(int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    return 0;
}