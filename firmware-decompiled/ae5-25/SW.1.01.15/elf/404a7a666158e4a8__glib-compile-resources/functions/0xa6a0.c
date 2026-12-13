// 功能：功能未能确认；可见对 g_variant_new_string 的调用。
// 名称：FUN_0000a6a0
// 地址：0xa6a0
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000a6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0000a624(param_1,param_2);
  uVar2 = g_variant_new_string(param_3);
  FUN_0000a6e8(uVar1,uVar2);
  return;
}
