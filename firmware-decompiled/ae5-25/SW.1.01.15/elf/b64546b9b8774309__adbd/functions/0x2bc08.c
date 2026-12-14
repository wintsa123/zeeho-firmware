// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0002bc08
// 地址：0x2bc08
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002bc08(int param_1)

{
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(*(int *)(param_1 + 4) + 8) + 1;
  return;
}
