// 功能：通过过程链接表转发对 EVP_des_ecb 的调用。
// 名称：EVP_des_ecb
// 地址：0x1865c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_des_ecb(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_des_ecb();
  return pEVar1;
}
