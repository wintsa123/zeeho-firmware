// 功能：实现 dbus_pending_call_cancel：处理相关业务逻辑；调用 FUN_4202c04c、FUN_42029b3c、FUN_42019394，使用字符串 "dbus_pending_call_cancel"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_pending_call_cancel
// 地址：0x420261b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_pending_call_cancel(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_cancel","pending != NULL","dbus-pending-call.c",
                 0x299);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  FUN_42029b3c(*(undefined4 *)(iVar1 + 4));
  *(byte *)(iVar1 + 0x88) = *(byte *)(iVar1 + 0x88) | 0x20;
  FUN_42019394(iVar1,param_1);
  return;
}
