// 功能：功能未能确认；可见对 __resolv_context_get_override 的调用。
// 名称：__res_nsend
// 地址：0x15edc
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __res_nsend(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = __resolv_context_get_override();
  FUN_00015e80(uVar1,param_2,param_3,param_4);
  return;
}
