// 功能：QAbstractSpinBox：设置 ButtonSymbols。
// 名称：setButtonSymbols
// 地址：0x418c0fe6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setButtonSymbols(QAbstractSpinBox::ButtonSymbols) */

void __thiscall QAbstractSpinBox::setButtonSymbols(QAbstractSpinBox *this,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  if (piVar1[0x6d] == param_2) {
    return;
  }
  piVar1[0x6d] = param_2;
  (**(code **)(*piVar1 + 0x3c))();
  QWidget::update((QWidget *)this);
  return;
}
