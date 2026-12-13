// 功能：通过过程链接表转发对 ENGINE_get_ECDH 的调用。
// 名称：ENGINE_get_ECDH
// 地址：0xe18e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ECDH_METHOD * ENGINE_get_ECDH(ENGINE *e)

{
  ECDH_METHOD *pEVar1;

  pEVar1 = ENGINE_get_ECDH(e);
  return pEVar1;
}
