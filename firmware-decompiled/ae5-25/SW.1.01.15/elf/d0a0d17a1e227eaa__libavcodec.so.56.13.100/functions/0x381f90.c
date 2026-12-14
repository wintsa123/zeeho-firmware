// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffff0。
// 名称：FUN_00381f90
// 地址：0x381f90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00381f90(undefined4 *param_1,byte *param_2,int param_3)

{
  param_1[3] = param_2 + param_3;
  *param_1 = 0xff;
  param_1[1] = 0xfffffff0;
  param_1[2] = param_2 + 3;
  param_1[4] = (uint)param_2[1] << 8 | (uint)*param_2 << 0x10 | (uint)param_2[2];
  return;
}
