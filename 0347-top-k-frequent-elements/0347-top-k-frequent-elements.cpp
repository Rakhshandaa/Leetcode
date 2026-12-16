
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        // Step 1: Count frequency
        unordered_map<int, int> mp;

        for (int x : nums) {
            mp[x]++;
        }

        // Step 2: Create buckets
        vector<vector<int>> bucket(nums.size() + 1);

        // Step 3: Put elements into their frequency buckets
        for (auto it : mp) {
            bucket[it.second].push_back(it.first);
        }

        // Step 4: Traverse buckets from highest frequency
        vector<int> ans;

        for (int i = bucket.size() - 1; i >= 0; i--) {

            for (int x : bucket[i]) {
                ans.push_back(x);

                if (ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};
