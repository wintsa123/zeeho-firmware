// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175aec，读写参数对象字段。
// 名称：FUN_00178178
// 地址：0x178178
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00178178(int param_1,int param_2,int param_3)

{
  FUN_00175aec();
  FUN_00175aec(param_1 + 0x10,param_2 + 0x10,param_3,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_00175aec(param_1,param_2,param_3,param_3);
  FUN_00175aec(param_1 + 0x10,param_2 + 0x10,param_3,param_3);
  return;
}
