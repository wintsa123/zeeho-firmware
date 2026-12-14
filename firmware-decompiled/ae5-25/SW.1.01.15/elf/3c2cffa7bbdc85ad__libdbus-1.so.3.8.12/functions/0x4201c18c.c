// 功能：实现 dbus_connection_read_write：设置、写入或发送数据；调用 block、FUN_4202c04c、dbus_connection_ref、dbus_connection_get_dispatch_status、FUN_420190fc，使用字符串 "dbus_connection_read_write"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_read_write
// 地址：0x4201c18c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4201c0de) */
/* WARNING: Removing unreachable block (ram,0x4201c0be) */
/* WARNING: Removing unreachable block (ram,0x4201c0c6) */
/* WARNING: Removing unreachable block (ram,0x4201c0ce) */
/* WARNING: Removing unreachable block (ram,0x4201c0d0) */

undefined4 dbus_connection_read_write(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_read_write","connection != NULL","dbus-connection.c",
                 0xedc);
  }
  else {
    iVar3 = param_2 + 1;
    if (-2 < param_2) {
      dbus_connection_ref();
      iVar1 = dbus_connection_get_dispatch_status(param_1);
      if (iVar1 == 2) {
        FUN_420190fc(param_2);
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      }
      else {
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        iVar1 = FUN_4202a078(*(undefined4 *)(param_1 + 0x34));
        if (iVar1 != 0) {
          FUN_4201a5b8(param_1,0,7,param_2,iVar3);
        }
      }
      uVar2 = FUN_4202a078(*(undefined4 *)(param_1 + 0x34));
      FUN_42019184(param_1);
      dbus_connection_unref(param_1);
      return uVar2;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_read_write",
                 "timeout_milliseconds >= 0 || timeout_milliseconds == -1","dbus-connection.c",0xedd
                );
  }
  return 0;
}
