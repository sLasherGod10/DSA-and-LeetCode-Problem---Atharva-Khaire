class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        stack<int>st;
        vector<int> ans(n , - 1);
        vector<int> arr = nums;

        arr.insert( arr.end() , nums.begin() , nums.end());

        for( int i = 0 ;i < n ; i++){
            for(int j = i+1 ; j < i +  n ; j++){
                if(arr[j] > arr[i]){
                    ans[i] = arr[j];
                    break;
                }

            }
        }
        return ans;

     
        
    }
};