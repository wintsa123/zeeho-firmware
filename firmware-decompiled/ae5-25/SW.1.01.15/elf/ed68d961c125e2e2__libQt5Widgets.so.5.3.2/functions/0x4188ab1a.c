// 功能：功能未能确认；可见对 QWidget::window 的调用。
// 名称：FUN_4188ab1a
// 地址：0x4188ab1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4188ab1a(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = QWidget::window(*(QWidget **)(param_2 + 0x54));
  iVar2 = *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar2 + 0x1c);
  iVar3 = *(int *)(iVar2 + 0x14);
  param_1[2] = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  param_1[3] = iVar1 - iVar3;
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}
