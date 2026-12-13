// 功能：功能未能确认；可见对 g_markup_error_quark、g_set_error_literal 的调用。
// 名称：FUN_0000d014
// 地址：0xd014
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000d014(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x34) == 0) {
    if (((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x20) == 0)) &&
       (*(int *)(param_1 + 0x30) == 0)) {
      uVar1 = g_markup_error_quark();
      g_set_error_literal(param_2,uVar1,5,
                          "<aliases> can only be specified for keys with enumerated or flags types or after <choices>"
                         );
    }
  }
  else {
    uVar1 = g_markup_error_quark();
    g_set_error_literal(param_2,uVar1,5,"<aliases> already specified for this key");
  }
  return;
}
