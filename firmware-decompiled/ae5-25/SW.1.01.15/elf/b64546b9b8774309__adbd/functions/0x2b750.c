// 功能：功能未能确认；函数体调用了 FUN_0002b50e。
// 名称：FUN_0002b750
// 地址：0x2b750
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002b750(int *param_1)

{
  if ((param_1 != (int *)0x0) && ((DAT_000e4c78 < 0 || (*param_1 == DAT_000e4c78)))) {
    FUN_0002b50e(param_1[2],*param_1);
  }
  return;
}
