// 功能：功能未能确认；可见将 1 写入 DAT_001899bc 的操作。
// 名称：FUN_000e2818
// 地址：0xe2818
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e2818(int param_1)

{
  while (FUN_000e2660(param_1), *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) != '\0')
  {
    FUN_000e2710(param_1);
  }
  if (DAT_001899bc < 1) {
    DAT_001899bc = 1;
  }
  return;
}
