// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017607c，读写参数对象字段。
// 名称：FUN_001890a4
// 地址：0x1890a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001890a4(int param_1,int param_2,int param_3)

{
  undefined1 auStack_560 [16];
  undefined1 auStack_550 [1332];

  FUN_0017607c(param_1,auStack_560,param_2,param_3,0x20,param_3);
  FUN_0017607c(param_1 + 0x10,auStack_550,param_2 + 0x10,param_3,0x20,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_0017607c(param_1,auStack_560,param_2,param_3,0x20,param_3);
  FUN_0017607c(param_1 + 0x10,auStack_550,param_2 + 0x10,param_3,0x20,param_3);
  return;
}
