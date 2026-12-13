// 功能：通过过程链接表转发对 EVP_DigestInit_ex 的调用。
// 名称：EVP_DigestInit_ex
// 地址：0x15f7b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_DigestInit_ex(EVP_MD_CTX *ctx,EVP_MD *type,ENGINE *impl)

{
  int iVar1;

  iVar1 = EVP_DigestInit_ex(ctx,type,impl);
  return iVar1;
}
