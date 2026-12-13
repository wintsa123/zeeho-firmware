// 功能：通过过程链接表转发对 EVP_PKEY_copy_parameters 的调用。
// 名称：EVP_PKEY_copy_parameters
// 地址：0xe82f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_copy_parameters(EVP_PKEY *to,EVP_PKEY *from)

{
  int iVar1;

  iVar1 = EVP_PKEY_copy_parameters(to,from);
  return iVar1;
}
