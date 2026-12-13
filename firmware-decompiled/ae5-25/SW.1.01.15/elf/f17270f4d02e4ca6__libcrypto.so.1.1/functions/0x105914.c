// 功能：返回表达式 (EVP_CIPHER *)&DAT_001c9c60 的值。
// 名称：EVP_aes_128_ctr
// 地址：0x105914
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_aes_128_ctr(void)

{
  return (EVP_CIPHER *)&DAT_001c9c60;
}
