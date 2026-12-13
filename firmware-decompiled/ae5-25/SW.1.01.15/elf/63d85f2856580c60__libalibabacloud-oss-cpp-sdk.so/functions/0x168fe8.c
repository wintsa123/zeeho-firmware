// 功能：通过过程链接表转发对 EVP_PKEY_get1_RSA 的调用。
// 名称：EVP_PKEY_get1_RSA
// 地址：0x168fe8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

rsa_st * EVP_PKEY_get1_RSA(EVP_PKEY *pkey)

{
  rsa_st *prVar1;

  prVar1 = EVP_PKEY_get1_RSA(pkey);
  return prVar1;
}
