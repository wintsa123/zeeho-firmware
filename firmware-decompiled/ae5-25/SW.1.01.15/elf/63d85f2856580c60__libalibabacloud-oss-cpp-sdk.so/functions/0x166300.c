// 功能：通过过程链接表转发对 EVP_md5 的调用。
// 名称：EVP_md5
// 地址：0x166300
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD * EVP_md5(void)

{
  EVP_MD *pEVar1;

  pEVar1 = EVP_md5();
  return pEVar1;
}
