class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int minVal = *min_element(nums.begin(), nums.end());
        int maxVal = *max_element(nums.begin(), nums.end());
        unordered_set<int> numSet(nums.begin(), nums.end());
        
        vector<int> result;
        for (int x = minVal + 1; x < maxVal; ++x) {
            if (numSet.find(x) == numSet.end()) {
                result.push_back(x);
            }
        }
        return result;
    }
};
