// 功能：通过过程链接表转发对 X509_policy_tree_free 的调用。
// 名称：X509_policy_tree_free
// 地址：0xe1228
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_policy_tree_free(X509_POLICY_TREE *tree)

{
  X509_policy_tree_free(tree);
  return;
}
