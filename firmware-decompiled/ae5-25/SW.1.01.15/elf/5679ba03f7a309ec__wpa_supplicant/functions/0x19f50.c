// 功能：通过过程链接表转发对 EVP_md4 的调用。
// 名称：EVP_md4
// 地址：0x19f50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD * EVP_md4(void)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_md4();
  return pEVar1;
}
