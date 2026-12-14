// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000240bc、FUN_0002f4dc、dbus_error_is_set、FUN_00023d84，使用字符串 "dbus_set_error_const"，并访问全局量 LAB_0002413a，根据条件分支处理。
// 名称：FUN_0002410c
// 地址：0x2410c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002410c(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    if (param_2 == 0) goto LAB_0002413a;
  }
  else {
    iVar1 = FUN_000240bc();
    if (iVar1 != 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_set_error_const",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-errors.c",0xf9);
      return;
    }
    if (param_2 == 0) {
LAB_0002413a:
      FUN_0002f4dc(DAT_00059358,"dbus_set_error_const","name != NULL","dbus-errors.c",0xfa);
      return;
    }
    if (param_3 == 0) {
      param_3 = FUN_00023d84(param_2);
    }
    *param_1 = param_2;
    param_1[1] = param_3;
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  }
  return;
}
