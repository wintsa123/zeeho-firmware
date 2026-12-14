// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003bbc08，读写参数对象字段。
// 名称：FUN_003bd66c
// 地址：0x3bd66c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bd66c(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 param_5)

{
  FUN_003bbc08(param_1,param_2,param_3 & 0xff,param_4 & 0xff,param_5);
  FUN_003bbc08(param_1 + 8,param_2,(int)param_3 >> 8,(int)param_4 >> 8);
  return;
}
