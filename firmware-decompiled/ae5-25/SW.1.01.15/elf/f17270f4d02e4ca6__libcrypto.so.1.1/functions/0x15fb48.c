// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get0_current_issuer
// 地址：0x15fb48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * X509_STORE_CTX_get0_current_issuer(X509_STORE_CTX *ctx)

{
  return ctx->current_cert;
}
