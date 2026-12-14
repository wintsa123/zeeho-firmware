// 功能：实现 dbus_server_disconnect：清理、释放相关资源或注销对象；调用 FUN_4202c04c、dbus_server_ref、FUN_42029b3c、FUN_42029b4c、dbus_server_unref，使用字符串 "dbus_server_disconnect"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_disconnect
// 地址：0x42026e28
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_server_disconnect(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_disconnect","server != NULL","dbus-server.c",0x304);
    return;
  }
  dbus_server_ref();
  FUN_42029b3c(*(undefined4 *)(param_1 + 8));
  bVar1 = *(byte *)(param_1 + 0x58);
  *(byte *)(param_1 + 0x58) = bVar1 | 2;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    *(byte *)(param_1 + 0x58) = bVar1 | 3;
    (**(code **)(*(int *)(param_1 + 4) + 4))(param_1);
  }
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  dbus_server_unref(param_1);
  return;
}
