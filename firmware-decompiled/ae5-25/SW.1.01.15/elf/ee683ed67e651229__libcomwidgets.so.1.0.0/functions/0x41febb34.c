// 功能：SpLockButton：设置 PressTextColor。
// 名称：setPressTextColor
// 地址：0x41febb34
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setPressTextColor(QColor const&) */

void __thiscall SpLockButton::setPressTextColor(SpLockButton *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x94),param_1);
  return;
}
