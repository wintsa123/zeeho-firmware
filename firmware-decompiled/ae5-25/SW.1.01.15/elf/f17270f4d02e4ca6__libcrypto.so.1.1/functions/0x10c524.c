// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_set_flags
// 地址：0x10c524
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_CIPHER_CTX_set_flags(EVP_CIPHER_CTX *ctx,int flags)

{
  ctx->flags = ctx->flags | flags;
  return;
}
