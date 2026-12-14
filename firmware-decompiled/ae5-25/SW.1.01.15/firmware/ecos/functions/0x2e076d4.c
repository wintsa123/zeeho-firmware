// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e076d4
// 地址：0x2e076d4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e076d4(int param_1)

{
  return (*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x14)) - *(int *)(param_1 + 0xc);
}
