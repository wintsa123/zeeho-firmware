// 功能：通过过程链接表转发对 EVP_aes_256_cbc_hmac_sha1 的调用。
// 名称：EVP_aes_256_cbc_hmac_sha1
// 地址：0x2f2824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_CIPHER * EVP_aes_256_cbc_hmac_sha1(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_256_cbc_hmac_sha1();
  return pEVar1;
}
