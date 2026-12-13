// 功能：返回表达式 (EVP_CIPHER *)&DAT_001caca0 的值。
// 名称：EVP_enc_null
// 地址：0x109a0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_enc_null(void)

{
  return (EVP_CIPHER *)&DAT_001caca0;
}
