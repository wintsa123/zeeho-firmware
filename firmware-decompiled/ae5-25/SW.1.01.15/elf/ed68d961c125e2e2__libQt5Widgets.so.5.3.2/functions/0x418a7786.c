// 功能：功能未能确认；可见调用方 QCommonStyle::drawPrimitive。
// 名称：FUN_418a7786
// 地址：0x418a7786
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a7786(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2[1];
  iVar1 = param_2[3];
  *param_1 = (*param_2 + param_2[2]) / 2;
  param_1[1] = (iVar2 + iVar1) / 2;
  return;
}
