// 功能：通过过程链接表转发对 EVP_aes_256_ctr 的调用。
// 名称：EVP_aes_256_ctr
// 地址：0x16ad4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_aes_256_ctr(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_256_ctr();
  return pEVar1;
}
