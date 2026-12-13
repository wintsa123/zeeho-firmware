// 功能：功能未能确认；可见对 QWidget::style 的调用。
// 名称：FUN_418ed054
// 地址：0x418ed054
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_418ed054(undefined4 *param_1,QWidget *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)QWidget::style(param_2);
  uVar2 = (**(code **)(*piVar1 + 0x70))
                    (piVar1,0x39,0,*(undefined4 *)(*(int *)(param_2 + 4) + 8),param_4);
  *param_1 = uVar2;
  param_1[1] = uVar2;
  return param_1;
}
