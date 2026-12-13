// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_pending_call_get_data
// 地址：0x42026638
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_pending_call_get_data(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_get_data","pending != NULL","dbus-pending-call.c",
                 0x340);
    uVar1 = 0;
  }
  else {
    FUN_4201916c(*(undefined4 *)(param_1 + 0x10));
    uVar1 = FUN_4202b90c(&DAT_420493ec,param_1 + 4,param_2);
    FUN_42019184(*(undefined4 *)(param_1 + 0x10));
  }
  return uVar1;
}
