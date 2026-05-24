#include <bits/stdc++.h>
using namespace std;

int* twoSum(int *arr, int target){
    int* ans = new int[2]; //ans[0],ans[1]

    for(int i=0;i<3;i++){
        for(int j=i+1;j<2;j++){
            if(arr[i] + arr[j] == target){
                ans[0] = i;
                ans[1] = j;
                return ans;
            }
        }
    }
    return NULL;
}


int main(){

    int arr[3] = {3,2,4};
    int target = 6;

    int* res = twoSum(arr, target);

    cout<<res[0]<<" "<<res[1];

    return 0;
}