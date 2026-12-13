// 功能：通过过程链接表转发对 ENGINE_get_pkey_meths 的调用。
// 名称：ENGINE_get_pkey_meths
// 地址：0xdf39c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ENGINE_PKEY_METHS_PTR ENGINE_get_pkey_meths(ENGINE *e)

{
  ENGINE_PKEY_METHS_PTR pEVar1;

  pEVar1 = ENGINE_get_pkey_meths(e);
  return pEVar1;
}
