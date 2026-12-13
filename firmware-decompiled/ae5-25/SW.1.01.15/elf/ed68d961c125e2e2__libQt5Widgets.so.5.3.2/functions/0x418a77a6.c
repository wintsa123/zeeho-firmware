// 功能：功能未能确认；可见调用方 QCommonStyle::drawControl。
// 名称：FUN_418a77a6
// 地址：0x418a77a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a77a6(int *param_1,int param_2,int param_3)

{
  *param_1 = *param_1 + param_2;
  param_1[1] = param_1[1] + param_3;
  param_1[2] = param_2 + param_1[2];
  param_1[3] = param_3 + param_1[3];
  return;
}
