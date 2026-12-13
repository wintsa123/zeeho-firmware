// 功能：功能未能确认；可见对 QTimer、QImage 的调用。
// 名称：FUN_418dcf46
// 地址：0x418dcf46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418dcf46(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418dca3c_1_41a2a2f0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418dcf98_1_41a2a3c0;
  QTimer::~QTimer((QTimer *)(param_1 + 0x7c));
  FUN_4186e0e4(param_1 + 0x68);
  QImage::~QImage((QImage *)(param_1 + 0x58));
  QImage::~QImage((QImage *)(param_1 + 0x48));
  QImage::~QImage((QImage *)(param_1 + 0x38));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x18));
  QWidget::~QWidget(param_1);
  return param_1;
}
