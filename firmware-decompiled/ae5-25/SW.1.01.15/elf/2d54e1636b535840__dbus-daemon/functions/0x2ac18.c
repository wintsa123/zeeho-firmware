// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002ac18
// 地址：0x2ac18
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002ac18(int param_1)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_ref","pending != NULL","dbus-pending-call.c",0x245)
    ;
  }
  else {
    FUN_00031dec();
  }
  return param_1;
}
