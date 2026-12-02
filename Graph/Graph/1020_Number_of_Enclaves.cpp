// Problem: Number of Enclaves
// LeetCode: 1020
// Difficulty: Medium
// Topic: Graph, DFS
// Approach: Boundary DFS
// Time Complexity: O(N*M)
// Space Complexity: O(N*M)
class Solution {
private:
    void dfs(int row, int col,vector<vector<int>>& grid,vector<vector<int>>& vis,int delrow[],int delcol[])
    {
        int n=grid.size();
        int m=grid[0].size();
        vis[row][col]=1;
        for(int i=0; i<4; i++)
        {
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !vis[nrow][ncol] && grid[nrow][ncol]==1)
            {
                dfs(nrow,ncol,grid,vis,delrow,delcol);
            }
        }
    }
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,0));
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        for(int i=0; i<m; i++)
        {
            if(grid[0][i]==1 && !vis[0][i])
            {
                dfs(0,i,grid,vis,delrow,delcol);
            }

            if(grid[n-1][i]==1 && !vis[n-1][i])
            {
                 dfs(n-1,i,grid,vis,delrow,delcol);
            }
        }
        for(int i=0; i<n; i++)
        {
            if(grid[i][0]==1 && !vis[i][0])
            {
                 dfs(i,0,grid,vis,delrow,delcol);
            }

            if(grid[i][m-1]==1 && !vis[i][m-1])
            {

               dfs(i,m-1,grid,vis,delrow,delcol);
            }
        }
        int cnt=0;
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(!vis[i][j] && grid[i][j]==1 )
                {
                    cnt++;
                }
            }
        }
        return cnt;
    }
};