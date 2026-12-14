// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2660、FUN_000e2710，操作全局量 DAT_001899bc，根据条件分支处理，包含循环遍历。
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
