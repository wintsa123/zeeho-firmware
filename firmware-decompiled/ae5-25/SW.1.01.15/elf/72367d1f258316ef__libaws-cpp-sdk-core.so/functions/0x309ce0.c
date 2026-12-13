// 功能：通过过程链接表转发对 EVP_PKEY_get1_EC_KEY 的调用。
// 名称：EVP_PKEY_get1_EC_KEY
// 地址：0x309ce0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ec_key_st * EVP_PKEY_get1_EC_KEY(EVP_PKEY *pkey)

{
  ec_key_st *peVar1;

  peVar1 = EVP_PKEY_get1_EC_KEY(pkey);
  return peVar1;
}
