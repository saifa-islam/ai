#include<bits/stdc++.h>
using namespace std;

#define MX 110

vector<int>graph[MX];
bool visited[MX];
int dis[MX];



void bfs(int source){
    queue<int>Q;
    //initialization
    vis[source]=1;
    dist[source]=0;
    Q.push(source);

    while(!Q.empty(){
        int node = Q.front();
        Q.pop();

        for(int i=0;i<graph[node].size();i++){
            int next = graph[source][i];
            if(vis[next]== 0 ){
                vis[next] = 1; //visit
                dist[next] = dist[node]+1; //update
                Q.push(next); //push to queue
            }
        }
    }
    
    )
}


int main()
{
    int node,edges;
    cin>>node>>edges;

    for(int i=1;i<=edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

   bfs(0);

}