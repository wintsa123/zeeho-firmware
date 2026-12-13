// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002ae48
// 地址：0x2ae48
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ae48(int param_1)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_block","pending != NULL","dbus-pending-call.c",
                 0x2e3);
    return;
  }
  FUN_00021430();
  return;
}
