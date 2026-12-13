// 功能：通过过程链接表转发对 ECDSA_get_default_method 的调用。
// 名称：ECDSA_get_default_method
// 地址：0xe8a7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDSA_METHOD * ECDSA_get_default_method(void)

{
  ECDSA_METHOD *pEVar1;

  pEVar1 = ECDSA_get_default_method();
  return pEVar1;
}
