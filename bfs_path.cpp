#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
vector<int>v[N];
int dis[N];
int vis[N];
int par[N];
void bfs(int src){
    queue<int>q;
    q.push(src);
    dis[src]=0;
    par[src]=-1;
    vis[src]=true;
    while(!q.empty()){
        int parent=q.front();
        q.pop();
        for(int i=0;i<v[parent].size();i++)
    // short//for(int parent:v[parent]){
    //int child=v[parent][i];//thakbe na
    //}
        {
            int child=v[parent][i];
            if(!vis[child]){
                q.push(child);
                par[child]=parent;
                vis[child]=true;
                dis[child]=dis[parent]+1;

            }
        }
    }

}

int main(){
     int n,e;
     cin>>n>>e;
     while(e--){
         int a,b;
         cin>>a>>b;
         v[a].push_back(b);
         v[b].push_back(a);
         
     }
      bfs(1);
    //  for(int i=1;i<=n;i++){
    //     cout<<"Node "<<i<<" :"<<par[i]<<endl;
    //   }
     int d;
     cin>>d;
     if(vis[d]){
        vector<int>path;
        int x=d;
        while(x!=-1){
        //cout<<x<<endl;    
          path.push_back(x);
          x=par[x];
    }
    reverse(path.begin(),path.end());
    for(int val:path){
        cout<<val<<" ";
    }
}
else{
    cout<<"No path"<<endl;
}

    return 0;
}