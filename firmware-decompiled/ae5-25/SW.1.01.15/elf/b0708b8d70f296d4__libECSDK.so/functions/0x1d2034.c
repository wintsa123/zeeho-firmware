// 功能：功能未能确认；可见对 CRYPTO_malloc、EVP_MD_CTX_init 的调用。
// 名称：EVP_MD_CTX_create
// 地址：0x1d2034
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD_CTX * EVP_MD_CTX_create(void)

{
  EVP_MD_CTX *ctx;

  ctx = CRYPTO_malloc(0x18,"digest.c",0x84);
  if (ctx != (EVP_MD_CTX *)0x0) {
    EVP_MD_CTX_init(ctx);
  }
  return ctx;
}
