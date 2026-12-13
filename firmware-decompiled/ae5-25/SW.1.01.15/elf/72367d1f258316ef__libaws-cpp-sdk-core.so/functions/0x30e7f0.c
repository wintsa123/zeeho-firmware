// 功能：通过过程链接表转发对 EVP_PKEY_CTX_new_id 的调用。
// 名称：EVP_PKEY_CTX_new_id
// 地址：0x30e7f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_CTX * EVP_PKEY_CTX_new_id(int id,ENGINE *e)

{
  EVP_PKEY_CTX *pEVar1;

  pEVar1 = EVP_PKEY_CTX_new_id(id,e);
  return pEVar1;
}
