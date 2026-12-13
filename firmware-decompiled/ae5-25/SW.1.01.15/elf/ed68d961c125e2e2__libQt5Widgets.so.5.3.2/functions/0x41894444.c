// 功能：功能未能确认；可见调用方 QWidgetPrivate::show_sys。
// 名称：FUN_41894444
// 地址：0x41894444
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41894444(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  iVar2 = *param_2;
  *param_1 = iVar2;
  param_1[2] = param_1[2] + (iVar2 - iVar1);
  iVar2 = param_1[1];
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  param_1[3] = param_1[3] + (iVar1 - iVar2);
  return;
}
