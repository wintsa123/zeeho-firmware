// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002ad24
// 地址：0x2ad24
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0002ad24(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_get_completed","pending != NULL",
                 "dbus-pending-call.c",0x2ab);
    return 0;
  }
  FUN_0001f8e8(*(undefined4 *)(param_1 + 0x10));
  bVar1 = *(byte *)(param_1 + 0x24);
  FUN_0001f900(*(undefined4 *)(param_1 + 0x10));
  return bVar1 & 1;
}
