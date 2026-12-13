// 功能：功能未能确认。
// 名称：EVP_MD_CTX_set_flags
// 地址：0x1d44b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_set_flags(EVP_MD_CTX *ctx,int flags)

{
  ctx->flags = flags | ctx->flags;
  return;
}
