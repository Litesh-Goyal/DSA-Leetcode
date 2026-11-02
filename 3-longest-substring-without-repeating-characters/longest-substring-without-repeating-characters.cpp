class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        int right=0;
        set<char> sett;
        int ans=0;
        int left=0;
        for(int i=0;i<s.length();i++)
        {
            if(sett.count(s[i]))
            {
                for(int j=left;j<=i;j++)
                {
                    if(s[j]!=s[i]){sett.erase(s[j]);left++;}
                    else{sett.erase(s[j]);left++;break;}
                }
            }
            sett.insert(s[i]);
            right++;
            ans=( ans>(right-left)? ans:(right-left));
        }
        return ans;
        
    }
};