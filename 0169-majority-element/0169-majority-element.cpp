class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>res;
        for(int i : nums)
        {
            res[i]++;
        }
        int maxval = nums[0];
        for (auto x : res)
        {
            if(x.second > res[maxval])
            {
                maxval  = x.first;
            }
        }

        return maxval;
    }
};