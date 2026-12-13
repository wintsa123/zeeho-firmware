// 功能：功能未能确认；函数体调用了 FUN_0002f3b0。
// 名称：FUN_00013268
// 地址：0x13268
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013268(int *param_1)

{
  FUN_0002f3b0(*(undefined4 *)(*(int *)(*param_1 + 4) + 8),param_1[1],*(undefined4 *)(*param_1 + 8))
  ;
  *(int *)*param_1 = *(int *)*param_1 + 1;
  param_1[1] = 0;
  return;
}
