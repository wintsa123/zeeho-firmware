// 功能：SpLockButton：设置 NormalTextColor。
// 名称：setNormalTextColor
// 地址：0x41febb14
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setNormalTextColor(QColor const&) */

void __thiscall SpLockButton::setNormalTextColor(SpLockButton *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x84),param_1);
  return;
}
