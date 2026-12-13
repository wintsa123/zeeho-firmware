// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_get_app_data
// 地址：0x10c080
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * EVP_CIPHER_CTX_get_app_data(EVP_CIPHER_CTX *ctx)

{
  return ctx->app_data;
}
