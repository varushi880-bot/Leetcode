/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    //bool isSymmetric(TreeNode* root) {
       // return root==nullptr || isMirror(root->left==root->right) 
    //}"""

    bool isMirror(TreeNode*a , TreeNode*b){
        if(a==nullptr && b==nullptr){
            return true;
        }else if(a==nullptr || b==nullptr){
            return false;

        }else{
            return a->val==b->val && isMirror(a->left,b->right) && isMirror(a->right,b->left);
        }
    }

    bool isSymmetric(TreeNode* root) {
        return root==nullptr || isMirror(root->left,root->right);
    }
};