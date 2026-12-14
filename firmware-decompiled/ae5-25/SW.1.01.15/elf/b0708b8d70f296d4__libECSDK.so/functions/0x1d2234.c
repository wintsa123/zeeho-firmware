// 功能：实现 EVP_MD_CTX_cleanup：清理、释放相关资源或注销对象；调用 EVP_MD_CTX_test_flags、OPENSSL_cleanse、CRYPTO_free、EVP_PKEY_CTX_free、ENGINE_finish，操作全局量 LAB_001d2258，根据条件分支处理，返回处理结果。
// 名称：EVP_MD_CTX_cleanup
// 地址：0x1d2234
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_MD_CTX_cleanup(EVP_MD_CTX *ctx)

{
  int iVar1;
  EVP_MD *pEVar2;

  pEVar2 = ctx->digest;
  if (pEVar2 != (EVP_MD *)0x0) {
    if (pEVar2->cleanup != (_func_1224 *)0x0) {
      iVar1 = EVP_MD_CTX_test_flags(ctx,2);
      if (iVar1 == 0) {
        (*ctx->digest->cleanup)(ctx);
      }
      pEVar2 = ctx->digest;
      if (pEVar2 == (EVP_MD *)0x0) goto LAB_001d2258;
    }
    if (((pEVar2->ctx_size != 0) && (ctx->md_data != (void *)0x0)) &&
       (iVar1 = EVP_MD_CTX_test_flags(ctx,4), iVar1 == 0)) {
      OPENSSL_cleanse(ctx->md_data,ctx->digest->ctx_size);
      CRYPTO_free(ctx->md_data);
    }
  }
LAB_001d2258:
  if (ctx->pctx != (EVP_PKEY_CTX *)0x0) {
    EVP_PKEY_CTX_free(ctx->pctx);
  }
  if (ctx->engine != (ENGINE *)0x0) {
    ENGINE_finish(ctx->engine);
  }
  ctx->digest = (EVP_MD *)0x0;
  ctx->engine = (ENGINE *)0x0;
  ctx->flags = 0;
  ctx->md_data = (void *)0x0;
  ctx->pctx = (EVP_PKEY_CTX *)0x0;
  ctx->update = (_func_1230 *)0x0;
  return 1;
}
