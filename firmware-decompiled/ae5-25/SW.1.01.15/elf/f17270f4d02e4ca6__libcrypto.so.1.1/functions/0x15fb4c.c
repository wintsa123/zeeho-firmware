// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get0_current_crl
// 地址：0x15fb4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_CRL * X509_STORE_CTX_get0_current_crl(X509_STORE_CTX *ctx)

{
  return (X509_CRL *)ctx->current_issuer;
}
