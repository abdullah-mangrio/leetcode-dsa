class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int maxLength = 0;
        int left = 0;
        int charIndex[256];
        for (int i = 0; i < 256; i++) {
            charIndex[i] = -1;
        }

        for (int right = 0; right < n; right++) {
            char c = s[right];
            if (charIndex[c] >= left) {
                left = charIndex[c] + 1;
            }
            charIndex[c] = right;
            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};
