// 功能：功能未能确认；可见调用方 QCommonStyle::subControlRect。
// 名称：FUN_418a77c0
// 地址：0x418a77c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a77c0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  *param_1 = *param_1 + param_2;
  param_1[1] = param_1[1] + param_3;
  param_1[2] = param_1[2] + param_4;
  param_1[3] = param_1[3] + param_5;
  return;
}
