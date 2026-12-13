// 功能：SpIconButton：设置 ButtonID。
// 名称：setButtonID
// 地址：0x41fe735a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setButtonID(QString const&) */

void __thiscall SpIconButton::setButtonID(SpIconButton *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x84),param_1);
  return;
}
