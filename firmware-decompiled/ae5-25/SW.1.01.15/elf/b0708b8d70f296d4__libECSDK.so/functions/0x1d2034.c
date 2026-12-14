// 功能：实现 EVP_MD_CTX_create：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、EVP_MD_CTX_init，使用字符串 "digest.c"，根据条件分支处理，返回处理结果。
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
