class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char c:s){
            freq[c-'a']++;
        }
        vector<int> counts;
        for(int f:freq){
            if(f>0){
                counts.push_back(f);
            }
        }
        int d=counts.size();
        if(d<=k){
            return 0;
        }
        sort(counts.begin(),counts.end());
        int del=0;
        int t=d-k;
        for(int i =0;i<t;i++){
            del+=counts[i];
        }
        return del;
    }
};