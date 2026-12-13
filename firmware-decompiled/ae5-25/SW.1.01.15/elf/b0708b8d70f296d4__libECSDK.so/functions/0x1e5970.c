// 功能：调用 CRYPTO_set_ex_data 并返回其结果。
// 名称：X509_STORE_CTX_set_ex_data
// 地址：0x1e5970
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_ex_data(X509_STORE_CTX *ctx,int idx,void *data)

{
  int iVar1;

  iVar1 = CRYPTO_set_ex_data(&ctx->ex_data,idx,data);
  return iVar1;
}
