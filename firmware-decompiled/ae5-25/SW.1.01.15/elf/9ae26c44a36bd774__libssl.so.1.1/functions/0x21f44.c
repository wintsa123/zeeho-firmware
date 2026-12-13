// 功能：通过过程链接表转发对 EVP_PKEY_copy_parameters 的调用。
// 名称：EVP_PKEY_copy_parameters
// 地址：0x21f44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_copy_parameters(EVP_PKEY *to,EVP_PKEY *from)

{
  int iVar1;

  iVar1 = EVP_PKEY_copy_parameters(to,from);
  return iVar1;
}
