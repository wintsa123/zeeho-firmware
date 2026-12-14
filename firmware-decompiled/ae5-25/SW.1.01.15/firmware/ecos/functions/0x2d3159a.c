// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x400，返回处理结果。
// 名称：FUN_ram_02d3159a
// 地址：0x2d3159a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3159a(int param_1,int param_2)

{
  return (param_2 * 4 * *(int *)(param_1 + 8) +
         (param_2 * 0x400 + param_2 * *(int *)(param_1 + 4) + 0x3d) * 2) * 2;
}
