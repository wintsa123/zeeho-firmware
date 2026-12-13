// 功能：功能未能确认；函数体调用了 FUN_0017b20c。
// 名称：FUN_001907b0
// 地址：0x1907b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001907b0(int param_1,int param_2,int param_3)

{
  FUN_0017b20c();
  FUN_0017b20c(param_1 + 0x10,param_2 + 0x10,param_3,param_3);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_0017b20c(param_1,param_2,param_3,param_3);
  FUN_0017b20c(param_1 + 0x10,param_2 + 0x10,param_3,param_3);
  return;
}
