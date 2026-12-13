// 功能：SpLockButton：设置 ButtonID。
// 名称：setButtonID
// 地址：0x41febadc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::setButtonID(QString const&) */

void __thiscall SpLockButton::setButtonID(SpLockButton *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x7c),param_1);
  return;
}
