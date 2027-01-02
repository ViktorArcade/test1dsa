class Solution {
public:
    bool isPalindrome(int x) {
        // Negative numbers and non-zero numbers ending in 0 cannot be palindromes
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reversedHalf = 0;
        while (x > reversedHalf) {
            reversedHalf = reversedHalf * 10 + x % 10;
            x /= 10;
        }

        // Even length: x == reversedHalf (e.g., 1221 -> x = 12, reversedHalf = 12)
        // Odd length: x == reversedHalf / 10 (e.g., 121 -> x = 1, reversedHalf = 12)
        return x == reversedHalf || x == reversedHalf / 10;
    }
};
