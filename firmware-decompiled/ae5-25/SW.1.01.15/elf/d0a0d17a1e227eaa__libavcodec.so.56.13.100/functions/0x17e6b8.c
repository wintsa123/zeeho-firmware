// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017e01c，读写参数对象字段。
// 名称：FUN_0017e6b8
// 地址：0x17e6b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017e6b8(int param_1,int param_2,int param_3)

{
  FUN_0017e01c();
  FUN_0017e01c(param_1 + 0x10,param_2 + 0x10,param_3,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_0017e01c(param_1,param_2,param_3,param_3);
  FUN_0017e01c(param_1 + 0x10,param_2 + 0x10,param_3,param_3);
  return;
}
