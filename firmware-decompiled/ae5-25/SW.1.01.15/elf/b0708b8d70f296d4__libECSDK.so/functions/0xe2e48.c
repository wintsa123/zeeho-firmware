// 功能：通过过程链接表转发对 EVP_PKEY_bits 的调用。
// 名称：EVP_PKEY_bits
// 地址：0xe2e48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_bits(EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = EVP_PKEY_bits(pkey);
  return iVar1;
}
