// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001743b0，读写参数对象字段。
// 名称：FUN_0018d560
// 地址：0x18d560
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018d560(int param_1,int param_2,int param_3)

{
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [660];

  FUN_001743b0(param_1,auStack_2c0,param_2,param_3,0x10,param_3);
  FUN_001743b0(param_1 + 8,auStack_2b0,param_2 + 8,param_3,0x10,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_001743b0(param_1,auStack_2c0,param_2,param_3,0x10,param_3);
  FUN_001743b0(param_1 + 8,auStack_2b0,param_2 + 8,param_3,0x10,param_3);
  return;
}
