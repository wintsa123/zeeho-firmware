// 功能：通过过程链接表转发对 EVP_PKEY_size 的调用。
// 名称：EVP_PKEY_size
// 地址：0x193fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_size(EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = EVP_PKEY_size(pkey);
  return iVar1;
}
