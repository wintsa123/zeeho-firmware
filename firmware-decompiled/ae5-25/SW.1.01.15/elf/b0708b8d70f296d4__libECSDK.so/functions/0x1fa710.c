// 功能：功能未能确认；可见对 EVP_MD_CTX_init 的调用。
// 名称：HMAC_CTX_init
// 地址：0x1fa710
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HMAC_CTX_init(HMAC_CTX *ctx)

{
  EVP_MD_CTX_init(&ctx->i_ctx);
  EVP_MD_CTX_init(&ctx->o_ctx);
  EVP_MD_CTX_init(&ctx->md_ctx);
  ctx->md = (EVP_MD *)0x0;
  return;
}
