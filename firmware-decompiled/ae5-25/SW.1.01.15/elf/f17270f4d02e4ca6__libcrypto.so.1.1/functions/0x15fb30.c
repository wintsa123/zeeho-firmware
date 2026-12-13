// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get_current_cert
// 地址：0x15fb30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * X509_STORE_CTX_get_current_cert(X509_STORE_CTX *ctx)

{
  return (X509 *)ctx->error;
}
