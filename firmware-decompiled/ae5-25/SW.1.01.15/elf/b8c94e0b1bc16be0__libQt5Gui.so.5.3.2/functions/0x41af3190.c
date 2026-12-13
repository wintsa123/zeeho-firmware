// 功能：功能未能确认；可见对 QColor::QColor、fill 的调用。
// 名称：fill
// 地址：0x41af3190
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::fill(Qt::GlobalColor) */

void QImage::fill(QImage *param_1)

{
  QColor aQStack_20 [20];

  QColor::QColor(aQStack_20);
  fill(param_1,aQStack_20);
  return;
}
