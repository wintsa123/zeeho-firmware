// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d63228
// 地址：0x2d63228
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63228(int param_1,int param_2,uint *param_3)

{
  *param_3 = (uint)*(byte *)(*(int *)(param_1 + 0x20) + param_2 * 8 + -7);
  return 0;
}
