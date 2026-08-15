class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int left=0;
        int ans=0;
        for(int right=0;right<s.size();right++){

            if(mp.find(s[right]) != mp.end()){  //element is present 
            left=max(left,mp[s[right]]+1);
        }
        mp[s[right]]=right;
        ans=max(ans, right-left+1);
    }
    return ans;
    }
};
//tc : O(n)
//sc : O(k) // k distinct numbers
