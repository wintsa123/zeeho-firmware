// 功能：实现 dbus_server_get_address：查询、读取或获取所需数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202c0b8、FUN_42029b4c，使用字符串 "dbus_server_get_address"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_get_address
// 地址：0x42026f24
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_server_get_address(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_get_address","server != NULL","dbus-server.c",0x336);
    uVar1 = 0;
  }
  else {
    FUN_42029b3c(*(undefined4 *)(param_1 + 8));
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    uVar1 = FUN_4202c0b8(*(undefined4 *)(param_1 + 0x34));
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  }
  return uVar1;
}
