// 功能：返回表达式 (EVP_CIPHER *)&DAT_001d85ac 的值。
// 名称：EVP_bf_cbc
// 地址：0x107080
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_bf_cbc(void)

{
  return (EVP_CIPHER *)&DAT_001d85ac;
}
