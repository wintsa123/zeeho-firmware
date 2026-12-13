// 功能：通过过程链接表转发对 EVP_DigestVerifyInit 的调用。
// 名称：EVP_DigestVerifyInit
// 地址：0x2134c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestVerifyInit(EVP_MD_CTX *ctx,EVP_PKEY_CTX **pctx,EVP_MD *type,ENGINE *e,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = EVP_DigestVerifyInit(ctx,pctx,type,e,pkey);
  return iVar1;
}
