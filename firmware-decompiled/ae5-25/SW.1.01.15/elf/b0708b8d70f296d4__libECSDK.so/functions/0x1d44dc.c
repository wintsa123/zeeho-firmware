// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_clear_flags
// 地址：0x1d44dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_CIPHER_CTX_clear_flags(EVP_CIPHER_CTX *ctx,int flags)

{
  ctx->flags = ctx->flags & ~flags;
  return;
}
