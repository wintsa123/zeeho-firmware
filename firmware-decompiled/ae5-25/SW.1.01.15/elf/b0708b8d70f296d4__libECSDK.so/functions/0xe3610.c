// 功能：通过过程链接表转发对 EVP_PKEY_CTX_new_id 的调用。
// 名称：EVP_PKEY_CTX_new_id
// 地址：0xe3610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_CTX * EVP_PKEY_CTX_new_id(int id,ENGINE *e)

{
  EVP_PKEY_CTX *pEVar1;

  pEVar1 = EVP_PKEY_CTX_new_id(id,e);
  return pEVar1;
}
