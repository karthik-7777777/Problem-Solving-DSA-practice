class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& opps) {
        unordered_map<int,int>mp;
        int n=nums.size(),m=opps.size();
        vector<int>ans(n);
        for(int i=0;i<n;i++)mp[nums[i]]=i;
        for(auto i:opps){
            mp[i[1]]=mp[i[0]];
            mp.erase(i[0]);
        }
        vector<pair<int,int>>temp(mp.begin(),mp.end());
        for(auto i:temp){
            ans[i.second]=i.first;
        }
        // for(int i=0;i<n;i++)cout << ans[i] << " ";
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna