// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_key_length
// 地址：0x1d4330
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_key_length(EVP_CIPHER_CTX *ctx)

{
  return ctx->key_len;
}
