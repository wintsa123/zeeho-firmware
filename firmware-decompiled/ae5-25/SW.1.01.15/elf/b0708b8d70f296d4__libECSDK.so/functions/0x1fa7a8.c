// 功能：功能未能确认；可见对 EVP_MD_CTX_cleanup、OPENSSL_cleanse 的调用。
// 名称：HMAC_CTX_cleanup
// 地址：0x1fa7a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HMAC_CTX_cleanup(HMAC_CTX *ctx)

{
  EVP_MD_CTX_cleanup(&ctx->i_ctx);
  EVP_MD_CTX_cleanup(&ctx->o_ctx);
  EVP_MD_CTX_cleanup(&ctx->md_ctx);
  OPENSSL_cleanse(ctx,0xd0);
  return;
}
