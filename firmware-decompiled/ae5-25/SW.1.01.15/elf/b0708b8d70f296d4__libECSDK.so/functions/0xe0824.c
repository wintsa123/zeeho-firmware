// 功能：通过过程链接表转发对 ENGINE_get_pkey_meth 的调用。
// 名称：ENGINE_get_pkey_meth
// 地址：0xe0824
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_METHOD * ENGINE_get_pkey_meth(ENGINE *e,int nid)

{
  EVP_PKEY_METHOD *pEVar1;

  pEVar1 = ENGINE_get_pkey_meth(e,nid);
  return pEVar1;
}
