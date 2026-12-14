// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003bcce0，读写参数对象字段。
// 名称：FUN_003bd604
// 地址：0x3bd604
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bd604(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_003bcce0();
  FUN_003bcce0(param_1 + 8,param_2,param_3,param_4);
  return;
}
