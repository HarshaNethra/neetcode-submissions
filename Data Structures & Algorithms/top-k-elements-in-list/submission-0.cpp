class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> hash;
        for(int i=0;i<nums.size();i++) {
            hash[nums[i]]++;
        }

        priority_queue<pair<int,int>> heap;
        for(auto [key,val]:hash) {
            heap.push({val, key});
        }

        vector<int> ans;
        while(k>0) {
            ans.push_back(heap.top().second);
            heap.pop();
            k--;
        }

        return ans;
    }
};