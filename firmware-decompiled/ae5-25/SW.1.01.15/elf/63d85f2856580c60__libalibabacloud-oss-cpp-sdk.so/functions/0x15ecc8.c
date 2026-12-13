// 功能：通过过程链接表转发对 EVP_sha1 的调用。
// 名称：EVP_sha1
// 地址：0x15ecc8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD * EVP_sha1(void)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_sha1();
  return pEVar1;
}
