// 功能：功能未能确认；可见对 EVP_aes_192_ecb、EVP_aes_256_ecb 的调用。
// 名称：FUN_000b0584
// 地址：0xb0584
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EVP_CIPHER * FUN_000b0584(int param_1)

{
  EVP_CIPHER *pEVar1;

  if (param_1 == 0x18) {
    pEVar1 = EVP_aes_192_ecb();
    return pEVar1;
  }
  if (param_1 == 0x20) {
    pEVar1 = EVP_aes_256_ecb();
    return pEVar1;
  }
  if (param_1 == 0x10) {
    pEVar1 = EVP_aes_128_ecb();
    return pEVar1;
  }
  return (EVP_CIPHER *)0x0;
}
