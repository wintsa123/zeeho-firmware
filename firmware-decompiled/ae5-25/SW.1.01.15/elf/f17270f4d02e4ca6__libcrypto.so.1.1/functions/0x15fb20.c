// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get_error
// 地址：0x15fb20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_get_error(X509_STORE_CTX *ctx)

{
  return ctx->error_depth;
}
