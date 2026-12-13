// 功能：功能未能确认；可见对 QWidget 的调用。
// 名称：FUN_419520e0
// 地址：0x419520e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_419520e0(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41996a48_1_41a33714;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41952108_1_41a337e4;
  QWidget::~QWidget(param_1);
  return param_1;
}
