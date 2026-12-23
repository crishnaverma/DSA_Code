#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

void dijkstra(int V, vector<pair<int, int>> adj[], int src)
{
    vector<int> dist(V, INT_MAX);

    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    dist[src]=0;
    pq.push({0,src});

    while(!pq.empty())
    {
        int d = pq.top().first();
        int u = pq.top().second();
        pq.pop();

        for(auto edge:adj[u])
        {
            int v = edge.first;
            int weight = edge.second;

            if(dist[u]+weight<dist[v])
            {
                dist[v]= dist[u]+weight;
                pq.push({dist[v],v})
            }
        }
    }
}