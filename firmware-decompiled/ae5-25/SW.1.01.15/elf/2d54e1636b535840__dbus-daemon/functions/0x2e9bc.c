// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc，使用字符串 "dbus_watch_get_flags"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002e9bc
// 地址：0x2e9bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e9bc(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_watch_get_flags","watch != NULL","dbus-watch.c",0x261);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
