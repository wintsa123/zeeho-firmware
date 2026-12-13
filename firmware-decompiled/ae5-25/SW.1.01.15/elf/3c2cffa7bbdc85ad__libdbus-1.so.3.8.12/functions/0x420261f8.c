// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_pending_call_get_completed
// 地址：0x420261f8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte dbus_pending_call_get_completed(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_get_completed","pending != NULL",
                 "dbus-pending-call.c",0x2ab);
    return 0;
  }
  FUN_4201916c(*(undefined4 *)(param_1 + 0x10));
  bVar1 = *(byte *)(param_1 + 0x24);
  FUN_42019184(*(undefined4 *)(param_1 + 0x10));
  return bVar1 & 1;
}
