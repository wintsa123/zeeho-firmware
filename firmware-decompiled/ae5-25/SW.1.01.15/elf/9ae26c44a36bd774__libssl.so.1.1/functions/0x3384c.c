// 功能：调用 X509_VERIFY_PARAM_set1 并返回其结果。
// 名称：SSL_CTX_set1_param
// 地址：0x3384c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set1_param(SSL_CTX *ctx,X509_VERIFY_PARAM *vpm)

{
  int iVar1;

  iVar1 = X509_VERIFY_PARAM_set1((X509_VERIFY_PARAM *)ctx->client_cert_engine,vpm);
  return iVar1;
}
