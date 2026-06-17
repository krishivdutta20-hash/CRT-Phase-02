#include<iostream>
#include<vector>
#include<climits>
using namespace std;

class kadane{
    public:
    int kdane(int arr[] , int len) {
        int prefix = 0;
        int max_sum = INT_MIN;
        for(int i = 0 ; i < len ; i++ ){
            prefix+=arr[i];
            max_sum = max(max_sum , prefix);
            if(prefix < 0 ){
                prefix = 0;
            }
            }
        return max_sum;
        
    }
};

int main(){
    int arr[4] = {1 , 2 , -3 , 5};
    int len = sizeof(arr) / sizeof(arr[0]);
    kadane k;
    cout << k.kdane(arr , len);

    return 0;
}