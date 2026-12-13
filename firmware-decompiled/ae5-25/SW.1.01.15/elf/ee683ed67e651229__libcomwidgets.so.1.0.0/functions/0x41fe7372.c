// 功能：SpIconButton：设置 DisplayText。
// 名称：setDisplayText
// 地址：0x41fe7372
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setDisplayText(QString const&) */

void __thiscall SpIconButton::setDisplayText(SpIconButton *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x88),param_1);
  return;
}
