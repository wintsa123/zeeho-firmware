// 功能：返回表达式 (EVP_CIPHER *)&DAT_001caf10 的值。
// 名称：EVP_seed_ecb
// 地址：0x10a474
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_seed_ecb(void)

{
  return (EVP_CIPHER *)&DAT_001caf10;
}
