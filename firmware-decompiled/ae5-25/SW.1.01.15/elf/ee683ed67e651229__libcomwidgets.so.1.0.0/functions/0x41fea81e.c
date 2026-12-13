// 功能：SpSetupSlider：设置 SliderNormalImage。
// 名称：setSliderNormalImage
// 地址：0x41fea81e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setSliderNormalImage(QPixmap const&) */

void __thiscall SpSetupSlider::setSliderNormalImage(SpSetupSlider *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x6c),param_1);
  return;
}
