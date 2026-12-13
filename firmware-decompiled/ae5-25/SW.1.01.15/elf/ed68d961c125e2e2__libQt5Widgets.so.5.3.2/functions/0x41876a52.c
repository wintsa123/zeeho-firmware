// 功能：功能未能确认；可见调用方 QWidgetPrivate::repaint_sys。
// 名称：FUN_41876a52
// 地址：0x41876a52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41876a52(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2[3];
  iVar1 = param_2[1];
  *param_1 = (param_2[2] - *param_2) + 1;
  param_1[1] = (iVar2 - iVar1) + 1;
  return;
}
