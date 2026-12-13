// 功能：SpDisLabel：设置 FontColor。
// 名称：setFontColor
// 地址：0x41fe7b4e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setFontColor(QColor const&) */

void __thiscall SpDisLabel::setFontColor(SpDisLabel *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x1c),param_1);
  QWidget::update();
  return;
}
