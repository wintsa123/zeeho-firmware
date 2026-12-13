// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get0_policy_tree
// 地址：0x1e5df0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_POLICY_TREE * X509_STORE_CTX_get0_policy_tree(X509_STORE_CTX *ctx)

{
  return ctx->tree;
}
