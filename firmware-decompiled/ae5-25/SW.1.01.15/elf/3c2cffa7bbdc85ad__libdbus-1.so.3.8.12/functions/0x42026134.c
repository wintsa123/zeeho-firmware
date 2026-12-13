// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：dbus_pending_call_set_notify
// 地址：0x42026134
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_pending_call_set_notify
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_set_notify","pending != NULL","dbus-pending-call.c"
                 ,0x275);
    return false;
  }
  FUN_4201916c(*(undefined4 *)(param_1 + 0x10));
  iVar1 = FUN_420260a8(param_1,DAT_420493fc,param_3,param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  FUN_42019184(*(undefined4 *)(param_1 + 0x10));
  return iVar1 != 0;
}
