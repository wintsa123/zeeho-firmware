// 功能：通过过程链接表转发对 ENGINE_get_default_ECDH 的调用。
// 名称：ENGINE_get_default_ECDH
// 地址：0xe148c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ENGINE * ENGINE_get_default_ECDH(void)

{
  ENGINE *pEVar1;

  pEVar1 = ENGINE_get_default_ECDH();
  return pEVar1;
}
