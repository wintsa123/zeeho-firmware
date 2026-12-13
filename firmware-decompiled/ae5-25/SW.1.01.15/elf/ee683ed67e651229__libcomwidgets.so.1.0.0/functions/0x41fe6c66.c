// 功能：SpHomeIcon：设置 FontColor。
// 名称：setFontColor
// 地址：0x41fe6c66
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::setFontColor(QColor const&) */

void __thiscall SpHomeIcon::setFontColor(SpHomeIcon *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x68),param_1);
  QWidget::update();
  return;
}
