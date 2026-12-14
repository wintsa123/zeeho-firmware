// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002ed9c、FUN_0002cfdc，使用字符串 "dbus_connection_get_data"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002353c
// 地址：0x2353c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002353c(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_get_data","connection != NULL","dbus-connection.c",
                 0x1786);
    uVar1 = 0;
  }
  else {
    if (param_2 < 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_get_data","slot >= 0","dbus-connection.c",0x1787);
      return 0;
    }
    FUN_0002cfcc(*(undefined4 *)(param_1 + 0x44));
    uVar1 = FUN_0002ed9c(&DAT_00059310,param_1 + 0x48,param_2);
    FUN_0002cfdc(*(undefined4 *)(param_1 + 0x44));
  }
  return uVar1;
}
