// 功能：功能未能确认；可见对 QPixmap、QTimer 的调用。
// 名称：FUN_418dd5e8
// 地址：0x418dd5e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418dd5e8(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418dca50_1_41a2a3e8;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418dd620_1_41a2a4b8;
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x68));
  QTimer::~QTimer((QTimer *)(param_1 + 0x40));
  FUN_4186e0e4(param_1 + 0x18);
  QWidget::~QWidget(param_1);
  return param_1;
}
