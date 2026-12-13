// 功能：通过过程链接表转发对 EVP_PKEY_new_mac_key 的调用。
// 名称：EVP_PKEY_new_mac_key
// 地址：0x2f64b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * EVP_PKEY_new_mac_key(int type,ENGINE *e,uchar *key,int keylen)

{
  EVP_PKEY *pEVar1;

  pEVar1 = EVP_PKEY_new_mac_key(type,e,key,keylen);
  return pEVar1;
}
