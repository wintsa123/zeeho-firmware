// 功能：SpSetupSlider：设置 PointNormalImage。
// 名称：setPointNormalImage
// 地址：0x41fea846
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setPointNormalImage(QPixmap const&) */

void __thiscall SpSetupSlider::setPointNormalImage(SpSetupSlider *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x9c),param_1);
  return;
}
