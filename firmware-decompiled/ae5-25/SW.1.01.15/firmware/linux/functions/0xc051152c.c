// 功能：功能未能确认；可见对 __mutex_init 的调用。
// 名称：drbg_kcapi_init
// 地址：0xc051152c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drbg_kcapi_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __mutex_init(param_1 + 0x40,"&drbg->drbg_mutex",&DAT_c0845f40,param_4,param_4);
  return 0;
}
