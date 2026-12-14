// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00031dec、FUN_00031e08，使用字符串 "dbus_server_ref"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002b840
// 地址：0x2b840
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002b840(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_ref","server != NULL","dbus-server.c",0x2b3);
  }
  else {
    iVar1 = FUN_00031dec();
    if (iVar1 < 1) {
      FUN_00031e08(param_1);
      param_1 = 0;
      FUN_0002f4dc(DAT_00059358,"dbus_server_ref","old_refcount > 0","dbus-server.c",0x2bd);
    }
  }
  return param_1;
}
