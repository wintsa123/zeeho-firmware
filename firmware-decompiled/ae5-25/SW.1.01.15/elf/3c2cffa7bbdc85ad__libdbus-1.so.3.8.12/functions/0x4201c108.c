// 功能：功能未能确认；可见对 dbus_connection_ref、dbus_connection_get_dispatch_status 的调用。
// 名称：dbus_connection_read_write_dispatch
// 地址：0x4201c108
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4201c08a) */

bool dbus_connection_read_write_dispatch(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_read_write_dispatch","connection != NULL",
                 "dbus-connection.c",0xebc);
  }
  else {
    iVar2 = param_2 + 1;
    if (-2 < param_2) {
      dbus_connection_ref();
      iVar1 = dbus_connection_get_dispatch_status(param_1);
      if (iVar1 == 0) {
        dbus_connection_dispatch(param_1);
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      }
      else if (iVar1 == 2) {
        FUN_420190fc(param_2);
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      }
      else {
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        iVar1 = FUN_4202a078(*(undefined4 *)(param_1 + 0x34));
        if (iVar1 != 0) {
          FUN_4201a5b8(param_1,0,7,param_2,iVar2);
        }
      }
      if (*(int *)(param_1 + 0x2c) == 0) {
        iVar2 = *(int *)(param_1 + 0x58);
        FUN_42019184(param_1);
        dbus_connection_unref(param_1);
        return iVar2 != 0;
      }
      FUN_42019184(param_1);
      dbus_connection_unref(param_1);
      return true;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_read_write_dispatch",
                 "timeout_milliseconds >= 0 || timeout_milliseconds == -1","dbus-connection.c",0xebd
                );
  }
  return false;
}
