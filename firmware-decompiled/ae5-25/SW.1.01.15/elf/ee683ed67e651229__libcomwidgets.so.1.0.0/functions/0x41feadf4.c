// 功能：SpSetupSlider：设置 PointPressImage。
// 名称：setPointPressImage
// 地址：0x41feadf4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setPointPressImage(QPixmap const&) */

void __thiscall SpSetupSlider::setPointPressImage(SpSetupSlider *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0xb4),param_1);
  initWidget();
  QWidget::update();
  return;
}
