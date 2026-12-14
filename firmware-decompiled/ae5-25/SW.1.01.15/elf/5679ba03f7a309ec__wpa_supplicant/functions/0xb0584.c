// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_aes_192_ecb、EVP_aes_256_ecb、EVP_aes_128_ecb，根据条件分支处理，返回处理结果。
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
