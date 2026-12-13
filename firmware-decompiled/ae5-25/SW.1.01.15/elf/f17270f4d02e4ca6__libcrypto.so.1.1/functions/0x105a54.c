// 功能：返回表达式 (EVP_CIPHER *)&DAT_001ca070 的值。
// 名称：EVP_aes_128_ccm
// 地址：0x105a54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_aes_128_ccm(void)

{
  return (EVP_CIPHER *)&DAT_001ca070;
}
