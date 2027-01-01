class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // int n = nums.size();
        // unordered_map<int, int> mp;

        // for(int i = 0; i < n; i++){
        //     mp[nums[i]]++;
        // }

        // int maj = n/2;
        // for(int i = 0; i < n; i++){
        //     if(mp[nums[i]] > maj){
        //         return nums[i];
        //     }
        // }
        // return -1;

        int n = nums.size();
        int res = nums[0];
        int count = 1;

        for (int i = 1; i < n; i++){
            if(count == 0){
                res = nums[i];
            }
            if(res == nums[i]){
                count++;
            }
            else{
                count--;
            }
        }
        return res;

    }
};