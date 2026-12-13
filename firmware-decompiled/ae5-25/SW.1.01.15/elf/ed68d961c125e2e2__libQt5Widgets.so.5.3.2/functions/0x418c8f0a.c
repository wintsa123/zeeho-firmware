// 功能：功能未能确认；可见对 QWidget::inputMethodQuery 的调用。
// 名称：inputMethodQuery
// 地址：0x418c8f0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::inputMethodQuery(Qt::InputMethodQuery) const */

undefined4
QComboBox::inputMethodQuery(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(param_2 + 4) + 0x104);
  if (piVar1 == (int *)0x0) {
    QWidget::inputMethodQuery();
  }
  else {
    (**(code **)(*piVar1 + 0xc0))(param_1,piVar1,param_3,piVar1,param_4);
  }
  return param_1;
}
