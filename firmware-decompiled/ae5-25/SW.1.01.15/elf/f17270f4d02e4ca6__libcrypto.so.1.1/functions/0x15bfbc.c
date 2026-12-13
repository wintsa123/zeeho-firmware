// 功能：调用 X509_VERIFY_PARAM_set_trust 并返回其结果。
// 名称：X509_STORE_set_trust
// 地址：0x15bfbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_set_trust(X509_STORE *ctx,int trust)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_set_trust(ctx->param,trust);
  return iVar1;
}
