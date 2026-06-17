#include<iostream>
#include<vector>
using namespace std;

class SlidingWindow{
    public:
    int countSubArrays(vector<int>& nums , int k){
        int i = 0 , j = 0;
        int count = 0;
        int prod = 1;
        while(j < nums.size()){
            prod *= nums[j];
            while(prod >= k && i <= j){
                prod /= nums[i];
                i++;
            }
            count += (j-i+1);
            j++;
        }
        return count;
    }
};

int main(){
    int n,k;
    cout<<"Enter Size of array = ";
    cin>>n;
    vector<int> nums(n);
    cout<<"Enter Elements of array : ";
    for(int i = 0 ; i < n ; i++){
        cin>>nums[i];
    }
    cout<<"Enter Value of k : ";
    cin>>k;
    SlidingWindow obj;
    int result = obj.countSubArrays(nums , k);
    cout<<"Number of sub-arrays with product less than " << k << " = " << result << endl;
    return 0;
}