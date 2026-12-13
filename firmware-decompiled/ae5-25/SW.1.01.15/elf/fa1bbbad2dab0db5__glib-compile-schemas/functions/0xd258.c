// 功能：功能未能确认；可见对 g_markup_error_quark、g_set_error 的调用。
// 名称：FUN_0000d258
// 地址：0xd258
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000d258(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = g_markup_error_quark();
    param_1 = g_set_error(param_2,uVar1,5,"<aliases> must contain at least one <alias>");
  }
  return param_1;
}
