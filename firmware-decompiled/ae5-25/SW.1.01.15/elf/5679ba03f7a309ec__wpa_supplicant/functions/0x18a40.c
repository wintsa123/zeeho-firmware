// 功能：通过过程链接表转发对 EVP_MD_size 的调用。
// 名称：EVP_MD_size
// 地址：0x18a40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_MD_size(EVP_MD *md)

{
  int iVar1;

  iVar1 = EVP_MD_size(md);
  return iVar1;
}
