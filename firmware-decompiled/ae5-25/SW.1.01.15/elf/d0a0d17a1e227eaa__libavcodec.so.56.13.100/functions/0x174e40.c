// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e60，读写参数对象字段。
// 名称：FUN_00174e40
// 地址：0x174e40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00174e40(int param_1,int param_2)

{
  int extraout_r2;

  FUN_00173e60();
  FUN_00173e60(param_1 + 8,param_2 + 8);
  param_2 = param_2 + extraout_r2 * 8;
  param_1 = param_1 + extraout_r2 * 8;
  FUN_00173e60(param_1,param_2);
  FUN_00173e60(param_1 + 8,param_2 + 8);
  return;
}
