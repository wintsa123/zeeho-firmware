// 功能：调用 X509_STORE_CTX_purpose_inherit 并返回其结果。
// 名称：X509_STORE_CTX_set_purpose
// 地址：0x15fc38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_purpose(X509_STORE_CTX *ctx,int purpose)

{
  int iVar1;

  iVar1 = X509_STORE_CTX_purpose_inherit(ctx,0,purpose,0);
  return iVar1;
}
