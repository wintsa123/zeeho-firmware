// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：X509_STORE_CTX_set_ex_data
// 地址：0x15fb10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_ex_data(X509_STORE_CTX *ctx,int idx,void *data)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data((CRYPTO_EX_DATA *)&ctx->parent,idx,data);
  return iVar1;
}
