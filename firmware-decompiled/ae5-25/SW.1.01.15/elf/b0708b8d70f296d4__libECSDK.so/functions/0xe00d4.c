// 功能：通过过程链接表转发对 EVP_MD_CTX_create 的调用。
// 名称：EVP_MD_CTX_create
// 地址：0xe00d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD_CTX * EVP_MD_CTX_create(void)

{
  EVP_MD_CTX *pEVar1;

  pEVar1 = EVP_MD_CTX_create();
  return pEVar1;
}
