// 功能：通过过程链接表转发对 ENGINE_get_default_RSA 的调用。
// 名称：ENGINE_get_default_RSA
// 地址：0xe2de4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_default_RSA(void)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_get_default_RSA();
  return pEVar1;
}
