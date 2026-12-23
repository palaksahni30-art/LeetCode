
class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {

        int V = graph.size();

        vector<int> color(V, -1);

        for(int i = 0; i < V; i++) {

            if(color[i] == -1) {

                queue<int> q;
                q.push(i);
                color[i] = 0;

                while(!q.empty()) {

                    int node = q.front();
                    q.pop();

                    for(int j : graph[node]) {

                        if(color[j] == -1) {
                            color[j] = 1 - color[node];
                            q.push(j);
                        }

                        else if(color[j] == color[node]) {
                            return false;
                        }
                    }
                }
            }
        }

        return true;
    }
};
