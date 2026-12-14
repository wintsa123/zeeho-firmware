// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0002bbdc
// 地址：0x2bbdc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002bbdc(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
  *(uint *)(*(int *)(param_1 + 4) + 0x14) = *(uint *)(*(int *)(param_1 + 4) + 0x14) | 0xd;
  return;
}
