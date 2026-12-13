// 功能：功能未能确认；可见对 QWidget::ensurePolished、QWidget::style 的调用。
// 名称：FUN_418f7500
// 地址：0x418f7500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_418f7500(undefined4 *param_1,QWidget *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  QWidget::ensurePolished(param_2);
  piVar1 = (int *)QWidget::style(param_2);
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x56,0,param_2,param_4);
  piVar1 = (int *)QWidget::style(param_2);
  uVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x57,0,param_2);
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return param_1;
}
