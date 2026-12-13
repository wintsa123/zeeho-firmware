// 功能：通过过程链接表转发对 ENGINE_new 的调用。
// 名称：ENGINE_new
// 地址：0xe0fdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_new(void)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_new();
  return pEVar1;
}
