// 功能：实现 dbus_connection_get_data：查询、读取或获取所需数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202b90c、FUN_42029b4c，使用字符串 "dbus_connection_get_data"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_get_data
// 地址：0x4201cdc0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_get_data(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_data","connection != NULL","dbus-connection.c",
                 0x1786);
    uVar1 = 0;
  }
  else {
    if (param_2 < 0) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_get_data","slot >= 0","dbus-connection.c",0x1787);
      return 0;
    }
    FUN_42029b3c(*(undefined4 *)(param_1 + 0x44));
    uVar1 = FUN_4202b90c(&DAT_420493cc,param_1 + 0x48,param_2);
    FUN_42029b4c(*(undefined4 *)(param_1 + 0x44));
  }
  return uVar1;
}
