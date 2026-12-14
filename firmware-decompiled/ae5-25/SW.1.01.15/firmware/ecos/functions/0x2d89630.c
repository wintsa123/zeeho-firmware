// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x4a5c，返回处理结果。
// 名称：FUN_ram_02d89630
// 地址：0x2d89630
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89630(int param_1,int param_2)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  *(int *)(*(int *)(param_1 + 0xb8) + 0x60) = param_2;
  *(undefined4 *)(param_2 + 0x4a5c) = 0x18;
  return 1;
}
