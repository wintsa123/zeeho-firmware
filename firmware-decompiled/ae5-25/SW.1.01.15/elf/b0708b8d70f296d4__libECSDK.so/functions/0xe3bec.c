// 功能：通过过程链接表转发对 EVP_PKEY_get1_DSA 的调用。
// 名称：EVP_PKEY_get1_DSA
// 地址：0xe3bec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

dsa_st * EVP_PKEY_get1_DSA(EVP_PKEY *pkey)

{
  dsa_st *pdVar1;

  pdVar1 = EVP_PKEY_get1_DSA(pkey);
  return pdVar1;
}
