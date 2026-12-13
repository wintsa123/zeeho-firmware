// 功能：功能未能确认；可见对 QBasicTimer::stop、QWidget 的调用。
// 名称：FUN_41993b80
// 地址：0x41993b80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41993b80(QWidget *param_1)

{
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41993bac_1_41a312d4;
  *(undefined ***)param_1 = &PTR_LAB_419937d8_1_41a31204;
  if (*(int *)(param_1 + 0x1c) != 0) {
    QBasicTimer::stop();
  }
  QWidget::~QWidget(param_1);
  return param_1;
}
