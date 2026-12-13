// 功能：返回表达式 (EVP_CIPHER *)&DAT_00320f14 的值。
// 名称：EVP_aes_128_gcm
// 地址：0x2238bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_aes_128_gcm(void)

{
  return (EVP_CIPHER *)&DAT_00320f14;
}
