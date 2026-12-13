// 功能：功能未能确认；可见对 QFontMetrics::QFontMetrics、QFontMetrics::height 的调用。
// 名称：itemHeight
// 地址：0x86e04
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::itemHeight() const */

int StringWheelWidget::itemHeight(void)

{
  int in_r0;
  int iVar1;
  QFontMetrics aQStack_14 [8];

  QFontMetrics::QFontMetrics(aQStack_14,(QFont *)(*(int *)(in_r0 + 0x14) + 0x28));
  iVar1 = QFontMetrics::height();
  QFontMetrics::~QFontMetrics(aQStack_14);
  return iVar1 + 10;
}
