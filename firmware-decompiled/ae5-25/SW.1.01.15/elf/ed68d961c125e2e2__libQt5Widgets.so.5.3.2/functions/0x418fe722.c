// 功能：功能未能确认；可见对 QWidget::layoutDirection、QAbstractSlider::maximum 的调用。
// 名称：FUN_418fe722
// 地址：0x418fe722
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418fe722(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QWidget::layoutDirection();
  if (iVar1 == 1) {
    iVar1 = QAbstractSlider::maximum(*(QAbstractSlider **)(param_1 + 0x130));
    iVar2 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x130));
    return iVar1 - iVar2;
  }
  iVar1 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x130));
  return iVar1;
}
