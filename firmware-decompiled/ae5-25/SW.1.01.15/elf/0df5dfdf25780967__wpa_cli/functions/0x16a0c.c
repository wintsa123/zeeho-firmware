// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000169f0，包含循环遍历。
// 名称：FUN_00016a0c
// 地址：0x16a0c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00016a0c(int *param_1)

{
  while ((param_1 != (int *)*param_1 && ((int *)*param_1 != (int *)0x0))) {
    FUN_000169f0();
  }
  return;
}
