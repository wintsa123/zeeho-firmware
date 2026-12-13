// 功能：SpVerStrButton：设置 PressColor。
// 名称：setPressColor
// 地址：0x41fe8552
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setPressColor(QColor const&) */

void __thiscall SpVerStrButton::setPressColor(SpVerStrButton *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x74),param_1);
  return;
}
