// 功能：通过过程链接表转发对 ENGINE_get_digest 的调用。
// 名称：ENGINE_get_digest
// 地址：0xe27fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_MD * ENGINE_get_digest(ENGINE *e,int nid)

{
  EVP_MD *pEVar1;

  pEVar1 = ENGINE_get_digest(e,nid);
  return pEVar1;
}
