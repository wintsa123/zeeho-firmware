// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc，使用字符串 "dbus_error_is_set"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000240bc
// 地址：0x240bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000240bc(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_error_is_set","error != NULL","dbus-errors.c",0x14b);
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_1 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
