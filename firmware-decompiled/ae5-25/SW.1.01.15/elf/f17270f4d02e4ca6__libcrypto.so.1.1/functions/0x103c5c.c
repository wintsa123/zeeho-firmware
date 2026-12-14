// 功能：实现 EVP_DigestFinal_ex：处理相关业务逻辑；调用 OPENSSL_die、EVP_MD_CTX_set_flags、OPENSSL_cleanse，使用字符串 "assertion failed: ctx->digest->md_size <= EVP…"，根据条件分支处理，返回处理结果。
// 名称：EVP_DigestFinal_ex
// 地址：0x103c5c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DigestFinal_ex(EVP_MD_CTX *ctx,uchar *md,uint *s)

{
  int iVar1;
  EVP_MD *pEVar2;

  if (0x40 < ctx->digest->md_size) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: ctx->digest->md_size <= EVP_MAX_MD_SIZE","crypto/evp/digest.c",
                0xaa);
  }
  iVar1 = (*ctx->digest->final)(ctx,md);
  pEVar2 = ctx->digest;
  if (s != (uint *)0x0) {
    *s = pEVar2->md_size;
  }
  if (pEVar2->cleanup != (_func_1224 *)0x0) {
    (*pEVar2->cleanup)(ctx);
    EVP_MD_CTX_set_flags(ctx,2);
    pEVar2 = ctx->digest;
  }
  OPENSSL_cleanse(ctx->md_data,(size_t)pEVar2->verify);
  return iVar1;
}
