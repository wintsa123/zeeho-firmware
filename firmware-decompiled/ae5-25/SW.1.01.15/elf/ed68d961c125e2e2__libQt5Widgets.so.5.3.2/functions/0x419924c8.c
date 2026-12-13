// 功能：功能未能确认；可见对 QWidget 的调用。
// 名称：FUN_419924c8
// 地址：0x419924c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_419924c8(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41992482_1_41a303a8;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_419924e8_1_41a30478;
  QWidget::~QWidget(param_1);
  return param_1;
}
