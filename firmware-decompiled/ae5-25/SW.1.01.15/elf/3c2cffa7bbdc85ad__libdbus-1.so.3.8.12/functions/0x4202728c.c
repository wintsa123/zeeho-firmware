// 功能：实现 dbus_server_set_auth_mechanisms：设置、写入或发送数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202c0f8、dbus_free_string_array、FUN_42029b4c，使用字符串 "dbus_server_set_auth_mechanisms"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_set_auth_mechanisms
// 地址：0x4202728c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_server_set_auth_mechanisms(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_set_auth_mechanisms","server != NULL","dbus-server.c",
                 0x40e);
    return 0;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 8));
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = FUN_4202c0f8(param_2), iVar1 != 0)) {
    dbus_free_string_array(*(undefined4 *)(param_1 + 0x54));
    *(int *)(param_1 + 0x54) = iVar1;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
    uVar2 = 1;
  }
  else {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
    uVar2 = 0;
  }
  return uVar2;
}
