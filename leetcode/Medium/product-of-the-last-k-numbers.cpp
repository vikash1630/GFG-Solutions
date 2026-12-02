// Problem: Product of the Last K Numbers
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/product-of-the-last-k-numbers/
// Solved on: 2026-12-02T01:59:49.384Z

class ProductOfNumbers {
public:
    vector<int> pref;

    ProductOfNumbers() {
        pref.push_back(1);
    }

    void add(int num) {
        if (num == 0) {
            pref.clear();
            pref.push_back(1);
        }
        else {
            pref.push_back(pref.back() * num);
        }
    }

    int getProduct(int k) {
        if (k >= pref.size()) return 0;

        return pref.back() / pref[pref.size() - 1 - k];
    }
};