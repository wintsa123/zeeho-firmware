// 功能：通过过程链接表转发对 EVP_PKEY_type 的调用。
// 名称：EVP_PKEY_type
// 地址：0x18734
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_type(int type)

{
  int iVar1;

  iVar1 = EVP_PKEY_type(type);
  return iVar1;
}
