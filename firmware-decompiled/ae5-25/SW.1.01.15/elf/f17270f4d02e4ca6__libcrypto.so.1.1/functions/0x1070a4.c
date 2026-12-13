// 功能：返回表达式 (EVP_CIPHER *)&DAT_001d8648 的值。
// 名称：EVP_bf_ecb
// 地址：0x1070a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_bf_ecb(void)

{
  return (EVP_CIPHER *)&DAT_001d8648;
}
