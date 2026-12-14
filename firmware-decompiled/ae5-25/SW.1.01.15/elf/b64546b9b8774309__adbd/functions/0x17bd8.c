// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e154，读写参数对象字段。
// 名称：FUN_00017bd8
// 地址：0x17bd8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00017bd8(int param_1)

{
  FUN_0001e154(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}
