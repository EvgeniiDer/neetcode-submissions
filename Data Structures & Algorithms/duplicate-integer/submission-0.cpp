class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> seen;

        for(int x : nums)
        {
            if(seen.count(x) > 0)
            {
                return true;
            }
            else
            {
                seen.insert(x);
            }
        }
        return false;
    }
};