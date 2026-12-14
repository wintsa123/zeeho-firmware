// 功能：实现 dbus_server_set_data：设置、写入或发送数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202b89c、FUN_42029b4c，使用字符串 "dbus_server_set_data"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_set_data
// 地址：0x4202738c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_server_set_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *local_20;
  undefined4 local_1c [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_set_data","server != NULL","dbus-server.c",0x468);
    return 0;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 8));
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
  iVar1 = FUN_4202b89c(&DAT_42049400,param_1 + 0x40,param_2,param_3,param_4,&local_20,local_1c);
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  if ((iVar1 != 0) && (local_20 != (code *)0x0)) {
    (*local_20)(local_1c[0]);
  }
  return iVar1;
}
