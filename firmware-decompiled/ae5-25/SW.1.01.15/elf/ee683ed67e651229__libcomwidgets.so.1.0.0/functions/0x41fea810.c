// 功能：SpSetupSlider::sliderNormalImage() const：以 QPixmap 拷贝构造返回偏移 0x6c 处保存的 QPixmap 成员。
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
