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
    bool isSymmetric(TreeNode* root) {

        return SymCheck(root, root);
        
    }

    bool SymCheck(TreeNode*p, TreeNode*q){

        // Same method but it is symmentrical so match one node left with another node's right

        if(p==NULL && q==NULL) return true;
        if(p==NULL || q==NULL) return false;

        if(p->val != q->val) return false;

        bool left = SymCheck(p->left, q->right);
        bool right = SymCheck(p->right, q->left);

        return left&right;   // Since both have to return True for overall True, Any of one is false means false

    }
};
        

