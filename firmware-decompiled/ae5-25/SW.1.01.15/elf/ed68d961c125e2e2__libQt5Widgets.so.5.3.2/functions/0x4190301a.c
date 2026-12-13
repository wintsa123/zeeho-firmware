// 功能：功能未能确认；可见对 QStyleOption::QStyleOption、QWidget::style 的调用。
// 名称：FUN_4190301a
// 地址：0x4190301a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4190301a(undefined4 *param_1,QWidget *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  QStyleOption aQStack_40 [48];

  QStyleOption::QStyleOption(aQStack_40,1,0);
  FUN_41902fa8(param_2,aQStack_40);
  piVar1 = (int *)QWidget::style(param_2);
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (piVar1,0x38,aQStack_40,*(undefined4 *)(*(int *)(param_2 + 4) + 8));
  *param_1 = uVar2;
  param_1[1] = uVar2;
  QStyleOption::~QStyleOption(aQStack_40);
  return param_1;
}
