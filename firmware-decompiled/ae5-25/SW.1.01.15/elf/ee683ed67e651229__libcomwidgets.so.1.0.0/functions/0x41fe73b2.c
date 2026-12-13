// 功能：SpIconButton：设置 PressTextColor。
// 名称：setPressTextColor
// 地址：0x41fe73b2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setPressTextColor(QColor const&) */

void __thiscall SpIconButton::setPressTextColor(SpIconButton *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x9c),param_1);
  return;
}
