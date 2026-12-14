// 功能：实现 dbus_connection_add_filter：设置、写入或发送数据；调用 FUN_4202c04c、dbus_malloc0、FUN_4202e95c、FUN_42029b3c、FUN_4202c560，使用字符串 "dbus_connection_add_filter"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_add_filter
// 地址：0x4201c2ec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_add_filter(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_add_filter","connection != NULL","dbus-connection.c",
                 0x158e);
    uVar3 = 0;
  }
  else {
    if (param_2 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_add_filter","function != NULL","dbus-connection.c",
                   0x158f);
      return 0;
    }
    iVar1 = dbus_malloc0(0x10);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      FUN_4202e95c();
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      iVar2 = FUN_4202c560(param_1 + 0x40,iVar1);
      if (iVar2 == 0) {
        FUN_420190dc(iVar1);
        FUN_42019184(param_1);
        return 0;
      }
      *(int *)(iVar1 + 4) = param_2;
      *(undefined4 *)(iVar1 + 8) = param_3;
      uVar3 = 1;
      *(undefined4 *)(iVar1 + 0xc) = param_4;
      FUN_42019184(param_1);
    }
  }
  return uVar3;
}
