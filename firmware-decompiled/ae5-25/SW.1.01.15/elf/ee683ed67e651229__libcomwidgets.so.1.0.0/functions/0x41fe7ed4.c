// 功能：SpHorStrButton：设置 ButtonId。
// 名称：setButtonId
// 地址：0x41fe7ed4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::setButtonId(QString const&) */

void __thiscall SpHorStrButton::setButtonId(SpHorStrButton *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x1c),param_1);
  return;
}
