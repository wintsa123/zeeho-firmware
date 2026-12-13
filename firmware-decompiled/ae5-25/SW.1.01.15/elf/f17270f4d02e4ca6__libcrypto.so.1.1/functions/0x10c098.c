// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_iv_length
// 地址：0x10c098
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_iv_length(EVP_CIPHER_CTX *ctx)

{
  return ctx->cipher->iv_len;
}
