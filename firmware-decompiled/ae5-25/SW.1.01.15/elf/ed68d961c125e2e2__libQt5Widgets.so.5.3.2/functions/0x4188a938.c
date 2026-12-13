// 功能：功能未能确认；可见调用方 QWidgetPrivate::clipToEffectiveMask。
// 名称：FUN_4188a938
// 地址：0x4188a938
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188a938(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - iVar1;
  return;
}
