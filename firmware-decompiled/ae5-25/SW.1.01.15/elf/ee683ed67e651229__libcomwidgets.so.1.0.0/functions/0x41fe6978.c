// 功能：SpMaskBackground：设置 PainterColor。
// 名称：setPainterColor
// 地址：0x41fe6978
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::setPainterColor(QColor const&) */

void __thiscall SpMaskBackground::setPainterColor(SpMaskBackground *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x18),param_1);
  QWidget::update();
  return;
}
