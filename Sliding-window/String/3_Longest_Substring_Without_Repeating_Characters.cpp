class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0, r = 0, maxlen = 0;
        int n = s.size();
        vector<int> hash(256, -1);

        while (r < n) {
            unsigned char c = s[r];
            if (hash[c] >= l) {
                l = hash[c] + 1;
            }
            maxlen = max(maxlen, r - l + 1);
            hash[c] = r;
            r++;
        }
        return maxlen;
    }
};