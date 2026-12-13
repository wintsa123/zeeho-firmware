// 功能：QWidget：清除 Mask。
// 名称：clearMask
// 地址：0x41881db0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::clearMask() */

void QWidget::clearMask(void)

{
  QWidget *in_r0;
  QRegion aQStack_14 [8];

  QRegion::QRegion(aQStack_14);
  setMask(in_r0,aQStack_14);
  QRegion::~QRegion(aQStack_14);
  return;
}
