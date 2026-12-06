class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;

        int maxLen = 0;
        int left = 0;

        for(int right = 0; right<s.length(); right++){
            char currChar = s[right];

            if(mp.find(currChar) != mp.end() && mp[currChar] >= left){
                left = mp[currChar] + 1;
            }

            mp[currChar] = right;

            int currLen = right - left +1;
            if(currLen > maxLen){
                maxLen = currLen;
            }
        }
        return maxLen;
    }
};