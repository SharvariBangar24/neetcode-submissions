class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        if(s.length() != t.length())
        {
            return false;
        }

        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        return s == t;
    }
};


/***
class Solution {
public:
    bool isAnagram(string s, string t) 
    {
        sort(s.begin() , s.end())  ;
        sort(t.begin() , t.end())  ;
        if(s.length() != t.length())
        {
            return false;
        }
        for(int i = 0 ; i < s.length() ; i++) 
        {
        if( s[i] != t[i])
        {
            return false;
        }
        }
    return true ;
    }
};
***/