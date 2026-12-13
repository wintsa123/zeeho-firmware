// 功能：通过过程链接表转发对 ENGINE_get_default_RAND 的调用。
// 名称：ENGINE_get_default_RAND
// 地址：0xe25f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_default_RAND(void)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_get_default_RAND();
  return pEVar1;
}
