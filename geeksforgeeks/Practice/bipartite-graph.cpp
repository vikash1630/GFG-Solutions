// Problem: 🌟 C++ Solution ||  Easy Approach and Step by Step Explanation
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/bipartite-graph/1
// Solved on: 2026-12-02T02:45:01.296Z

class Solution {
public:
    bool isBipartite(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> color(n, -1);

        for (int i = 0; i < n; i++) {
            if (color[i] != -1) continue;

            queue<int> q;
            q.push(i);
            color[i] = 0;

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                for (int nei : adj[node]) {
                    if (color[nei] == -1) {
                        color[nei] = 1 - color[node];
                        q.push(nei);
                    }
                    else if (color[nei] == color[node]) {
                        return false;
                    }
                }
            }
        }

        return true;
    }
};