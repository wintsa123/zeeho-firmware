// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// 名称：pointPressImage
// 地址：0x41fea84c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::pointPressImage() const */

void SpSetupSlider::pointPressImage(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0xb4));
  return;
}
