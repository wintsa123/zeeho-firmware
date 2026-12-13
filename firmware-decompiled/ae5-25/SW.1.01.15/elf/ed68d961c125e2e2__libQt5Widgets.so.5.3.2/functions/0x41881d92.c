// 功能：QWidget：设置 Mask。
// 名称：setMask
// 地址：0x41881d92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setMask(QBitmap const&) */

void QWidget::setMask(QBitmap *param_1)

{
  QBitmap *in_r1;
  QRegion aQStack_14 [8];

  QRegion::QRegion(aQStack_14,in_r1);
  setMask((QWidget *)param_1,aQStack_14);
  QRegion::~QRegion(aQStack_14);
  return;
}
