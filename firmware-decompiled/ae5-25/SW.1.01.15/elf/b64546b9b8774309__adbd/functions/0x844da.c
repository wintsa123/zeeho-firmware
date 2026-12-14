// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理。
// 名称：FUN_000844da
// 地址：0x844da
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000844da(int *param_1)

{
  if ((*param_1 != 0) && ((*(uint *)*param_1 & 8) != 0)) {
    FUN_0002a054(param_1);
  }
  return;
}
