// 功能：调用 CRYPTO_get_ex_data 并返回其结果。
// 名称：X509_STORE_CTX_get_ex_data
// 地址：0x15fb18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * X509_STORE_CTX_get_ex_data(X509_STORE_CTX *ctx,int idx)

{
  void *pvVar1;

  pvVar1 = CRYPTO_get_ex_data((CRYPTO_EX_DATA *)&ctx->parent,idx);
  return pvVar1;
}
