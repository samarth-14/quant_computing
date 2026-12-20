class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long t=0;
        for(int i =0;i<n;i++){
            int m =nums[i],ma=nums[i];
            for(int j =i;j<n;j++){
                m=min(m,nums[j]);
                ma=max(ma,nums[j]);
                t+=(ma-m);
            }
        }
        return t;
    }
};