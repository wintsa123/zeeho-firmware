// 功能：功能未能确认；函数体调用了 FUN_000a9514。
// 名称：FUN_000ad82c
// 地址：0xad82c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ad82c(int param_1,int param_2,int param_3)

{
  FUN_000a9514(param_1,param_2,param_2,param_3,param_3);
  FUN_000a9514(param_1 + 8,param_2 + 8,param_2 + 8,param_3,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_000a9514(param_1,param_2,param_2,param_3,param_3);
  FUN_000a9514(param_1 + 8,param_2 + 8,param_2 + 8,param_3,param_3);
  return;
}
