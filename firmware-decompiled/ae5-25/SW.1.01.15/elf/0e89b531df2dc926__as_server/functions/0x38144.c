// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00038144
// 地址：0x38144
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00038144(int param_1)

{
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x1c) = param_1 + 0x14;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return;
}
