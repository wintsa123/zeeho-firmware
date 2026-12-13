// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_block_size
// 地址：0x1d41f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_block_size(EVP_CIPHER_CTX *ctx)

{
  return ctx->cipher->block_size;
}
