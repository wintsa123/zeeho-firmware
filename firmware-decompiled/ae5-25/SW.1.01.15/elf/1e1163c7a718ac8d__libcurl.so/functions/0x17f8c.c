// 功能：通过过程链接表转发对 EVP_DigestInit 的调用。
// 名称：EVP_DigestInit
// 地址：0x17f8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestInit(EVP_MD_CTX *ctx,EVP_MD *type)

{
  int iVar1;

  iVar1 = EVP_DigestInit(ctx,type);
  return iVar1;
}
