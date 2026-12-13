// 功能：功能未能确认；函数体调用了 FUN_002fb0b0。
// 名称：FUN_002fba44
// 地址：0x2fba44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002fba44(int param_1,int param_2,int param_3)

{
  FUN_002fb0b0();
  FUN_002fb0b0(param_1 + 8,param_2 + 8,param_3,param_3,6,0xc);
  param_2 = param_2 + param_3 * 8;
  param_1 = param_1 + param_3 * 8;
  FUN_002fb0b0(param_1,param_2,param_3,param_3,6,0xc);
  FUN_002fb0b0(param_1 + 8,param_2 + 8,param_3,param_3,6,0xc);
  return;
}
