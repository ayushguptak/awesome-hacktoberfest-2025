class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int n=nums.size();
        set<int>st;
        int i=0;
        int j=0;
        while(j<n){
            if(st.count(nums[j])){
                return true;
            }
            st.insert(nums[j]);
            if(j-i>=k){
                st.erase(nums[i]);
                i++;
            }
            j++;
        }
        return false;
    }
};
