// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// 名称：sliderNormalImage
// 地址：0x41fea810
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::sliderNormalImage() const */

void SpSetupSlider::sliderNormalImage(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0x6c));
  return;
}
