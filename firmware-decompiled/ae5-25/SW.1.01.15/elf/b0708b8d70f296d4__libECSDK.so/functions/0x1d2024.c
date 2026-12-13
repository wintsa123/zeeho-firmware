// 功能：功能未能确认。
// 名称：EVP_MD_CTX_init
// 地址：0x1d2024
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_init(EVP_MD_CTX *ctx)

{
  ctx->digest = (EVP_MD *)0x0;
  ctx->engine = (ENGINE *)0x0;
  ctx->flags = 0;
  ctx->md_data = (void *)0x0;
  ctx->pctx = (EVP_PKEY_CTX *)0x0;
  ctx->update = (_func_1230 *)0x0;
  return;
}
