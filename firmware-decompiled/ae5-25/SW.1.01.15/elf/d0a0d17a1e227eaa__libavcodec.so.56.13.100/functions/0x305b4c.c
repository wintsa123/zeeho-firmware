// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00305888，读写参数对象字段。
// 名称：FUN_00305b4c
// 地址：0x305b4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00305b4c(int param_1,int param_2,int param_3)

{
  FUN_00305888();
  FUN_00305888(param_1 + 8,param_2 + 8,param_3,param_3,0x34,0x14);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_00305888(param_1,param_2,param_3,param_3,0x34,0x14);
  FUN_00305888(param_1 + 8,param_2 + 8,param_3,param_3,0x34,0x14);
  return;
}
