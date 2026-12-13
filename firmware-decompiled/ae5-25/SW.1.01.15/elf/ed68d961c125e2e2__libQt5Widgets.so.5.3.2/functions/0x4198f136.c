// 功能：功能未能确认；可见对 QPixmapBlurFilter::radius 的调用。
// 名称：blurRadius
// 地址：0x4198f136
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsBlurEffect::blurRadius() const */

void QGraphicsBlurEffect::blurRadius(void)

{
  int in_r0;

  QPixmapBlurFilter::radius(*(QPixmapBlurFilter **)(*(int *)(in_r0 + 4) + 0x58));
  return;
}
