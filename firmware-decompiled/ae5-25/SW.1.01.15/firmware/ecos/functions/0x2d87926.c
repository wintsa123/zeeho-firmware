// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02d87926
// 地址：0x2d87926
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d87926(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x8c) = param_2;
  return;
}
