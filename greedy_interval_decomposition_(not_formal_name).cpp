/*

chat with ai to understand the pattern and solve similar problems:
  https://chatgpt.com/c/6b37333e-3a6c-83ea-a78f-1136a111ca21



first problem i met for it:
  https://codeforces.com/group/Rilx5irOux/contest/711347/problem/E
solution for that problem:
  https://codeforces.com/group/Rilx5irOux/contest/711347/submission/387652381


second problem i met for it:
  https://codeforces.com/contest/1790/problem/D
solution for that problem:
  https://codeforces.com/blog/entry/111948




//other solutions for the second problems (maybe not related and may be same (idk, but i found them) ):
  https://chatgpt.com/c/6b3735e4-bd64-83e8-a39a-24e0d97843b5
  https://codeforces.com/contest/1790/submission/190778065
  https://codeforces.com/contest/1790/submission/190798479



//////////////////////similar problems (same pattern):        suggested by ai in that chat (mentioned before) : https://chatgpt.com/c/6b37333e-3a6c-83ea-a78f-1136a111ca21
  https://leetcode.com/problems/minimum-number-of-increments-on-subarrays-to-form-a-target-array/description/
  https://leetcode.com/problems/minimum-operations-to-make-array-equal-to-target/description/


//////related but a different rule:
  https://leetcode.com/problems/minimum-operations-to-convert-all-elements-to-zero/
  https://codeforces.com/problemset/problem/448/C


*/




//for the second leet code problem (second not fourth) ::::::::::::::::::::::::::::::::::::::::
    //which was :https://leetcode.com/problems/minimum-operations-to-make-array-equal-to-target/description/

//it is the same idea but logically you seperate array in many subarrays:
  //subarrays with positive difference
  //subarrays with negative difference
  //subarrays with zero difference
      /////////////whenever you enter a new type of difference (+/0/-) then you consider it as new subarray , and you reset your last value to 0

class Solution {
public:
    long long minimumOperations(vector<int>& nums, vector<int>& target) {
        
        long long ans=0,last=0;
        
        vector<long long>v((int)nums.size());
        
        for(int i=0;i<(int)v.size();i++){
            v[i]=target[i]-nums[i];
            
            //like cutting:
            if(v[i]>0){
                if(last<0)last=0;
            } else if(v[i]<0){
                if(last>0)last=0;
            } else {
                last=0;
            }
            long long cur=max(0ll,(long long)(v[i]<0?-1:1)*(v[i]-last));
            ans+=cur;
            //
            last=v[i];
        }
        
        return ans;
    }
};


////if you used the solve function style (cf style not leetcode)::::::::::::::::::::::::::::::::::::::::

void solve(int tc){
	// //dbg:
	 // cerr<<"at the test case no."<<tc<<" : \n";
	
	int n; cin>>n;
	vector<int>nums(n),target(n);
    for(auto&x:nums)cin>>x;
    for(auto&x:target)cin>>x;
    
    
    
    int ans=0,last=0;
    
    vector<int>v((int)nums.size());
    
    for(int i=0;i<(int)v.size();i++){
        v[i]=target[i]-nums[i];
        
        //like cutting:
        if(v[i]>0){
            if(last<0)last=0;
        } else if(v[i]<0){
            if(last>0)last=0;
        } else {
        	last=0;
        }
        
        int cur=max(0ll,(long long)(v[i]<0?-1:1)*(v[i]-last));
        
        // ///////////////////////////////dbg
        // cerr<<cur<<' ';
        
        
        ans+=cur;
        //
        last=v[i];
    }
    
    // ///////////////////////////////dbg
    // cerr<<endl;
    
    cout<<ans<<'\n';
        
}



