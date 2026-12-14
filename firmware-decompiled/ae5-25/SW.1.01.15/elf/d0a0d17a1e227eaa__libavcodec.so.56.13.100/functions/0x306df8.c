// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00305888，读写参数对象字段。
// 名称：FUN_00306df8
// 地址：0x306df8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00306df8(int param_1,int param_2,int param_3)

{
  FUN_00305888();
  FUN_00305888(param_1 + 8,param_2 + 8,param_3,param_3,0x14,0x34);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_00305888(param_1,param_2,param_3,param_3,0x14,0x34);
  FUN_00305888(param_1 + 8,param_2 + 8,param_3,param_3,0x14,0x34);
  return;
}
