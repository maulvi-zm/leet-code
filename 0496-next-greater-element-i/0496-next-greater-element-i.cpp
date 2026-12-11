class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int> mp(1e4+1, -1);
        for (int i = 0; i < nums1.size(); i++){
            mp[nums1[i]] = i;
        }

        vector<int> ans(nums1.size(), -1);
        stack<int> st;
        for (int i = nums2.size() - 1; i >= 0; --i){
            int val = nums2[i];
            while (!st.empty() && st.top() < val){
                st.pop();
            }

            if (mp[val] != -1 && !st.empty()){
                ans[mp[val]] = st.top();
            }

            st.push(val);
        }

        return ans;
    }
};