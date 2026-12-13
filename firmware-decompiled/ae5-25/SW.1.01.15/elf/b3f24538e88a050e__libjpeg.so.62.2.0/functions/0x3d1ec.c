// 功能：功能未能确认；可见返回表达式 param_1 - extraout_r1。
// 名称：jround_up
// 地址：0x3d1ec
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int jround_up(int param_1,int param_2)

{
  int extraout_r1;

  param_1 = param_2 + -1 + param_1;
  FUN_00044924(param_1);
  return param_1 - extraout_r1;
}
