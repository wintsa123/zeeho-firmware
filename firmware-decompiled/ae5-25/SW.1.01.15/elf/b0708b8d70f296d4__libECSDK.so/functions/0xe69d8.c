// 功能：通过过程链接表转发对 ECDH_get_default_method 的调用。
// 名称：ECDH_get_default_method
// 地址：0xe69d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDH_METHOD * ECDH_get_default_method(void)

{
  ECDH_METHOD *pEVar1;

  pEVar1 = ECDH_get_default_method();
  return pEVar1;
}
