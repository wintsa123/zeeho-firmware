// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003bc458，读写参数对象字段。
// 名称：FUN_003bd5d0
// 地址：0x3bd5d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bd5d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_003bc458();
  FUN_003bc458(param_1 + param_2 * 8,param_2,param_3,param_4);
  return;
}
