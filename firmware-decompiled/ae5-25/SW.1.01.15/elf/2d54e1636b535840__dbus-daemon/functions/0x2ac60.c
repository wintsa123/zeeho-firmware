// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_0002ac60
// 地址：0x2ac60
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002ac60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_set_notify","pending != NULL","dbus-pending-call.c"
                 ,0x275);
    return false;
  }
  FUN_0001f8e8(*(undefined4 *)(param_1 + 0x10));
  iVar1 = FUN_0002abd4(param_1,DAT_00059340,param_3,param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  FUN_0001f900(*(undefined4 *)(param_1 + 0x10));
  return iVar1 != 0;
}
