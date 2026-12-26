class Solution {
public:

    void subsetshelper(vector<int> nums,vector<int> chota, vector<vector<int>>& allsubsets, int i) {
        if(i==nums.size()) {
            allsubsets.push_back(chota);
            return;
        }
        chota.push_back(nums[i]);
        subsetshelper(nums,chota,allsubsets,i+1);
        chota.pop_back();
        subsetshelper(nums,chota,allsubsets,i+1);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> allsubsets;
        vector<int> chota;
        subsetshelper(nums,chota,allsubsets,0);
        return allsubsets;
    }
};