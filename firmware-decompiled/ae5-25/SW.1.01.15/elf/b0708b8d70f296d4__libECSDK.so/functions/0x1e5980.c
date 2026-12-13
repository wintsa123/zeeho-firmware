// 功能：功能未能确认。
// 名称：X509_STORE_CTX_get_error
// 地址：0x1e5980
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_get_error(X509_STORE_CTX *ctx)

{
  return ctx->error;
}
