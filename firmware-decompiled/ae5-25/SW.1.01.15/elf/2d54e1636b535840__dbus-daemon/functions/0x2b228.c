// 功能：功能未能确认；函数体调用了 FUN_0002cfcc、FUN_0002cfdc。
// 名称：FUN_0002b228
// 地址：0x2b228
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_0002b228(int *param_1)

{
  FUN_0002cfcc(param_1[8]);
  *param_1 = *param_1 + 1;
  FUN_0002cfdc(param_1[8]);
  return param_1;
}
