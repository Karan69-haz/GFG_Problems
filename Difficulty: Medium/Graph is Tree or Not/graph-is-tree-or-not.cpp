class Solution {
public:
    bool isTree(int V, vector<vector<int>>& edges) {
        if (edges.size() != V - 1) return false;

        vector<vector<int>> adj(V);
        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<bool> vis(V, false);
        queue<int> q;
        q.push(0);
        vis[0] = true;
        int count = 1;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (!vis[v]) {
                    vis[v] = true;
                    count++;
                    q.push(v);
                }
            }
        }

        return count == V;
    }
};