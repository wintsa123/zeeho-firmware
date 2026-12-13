// 功能：通过过程链接表转发对 EVP_get_cipherbyname 的调用。
// 名称：EVP_get_cipherbyname
// 地址：0x19788
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_get_cipherbyname(char *name)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_get_cipherbyname(name);
  return pEVar1;
}
