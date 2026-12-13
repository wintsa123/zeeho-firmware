// 功能：SpHorStrButton：设置 DisplayString。
// 名称：setDisplayString
// 地址：0x41fe7eea
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::setDisplayString(QString const&) */

void __thiscall SpHorStrButton::setDisplayString(SpHorStrButton *this,QString *param_1)

{
  QString::operator=((QString *)(this + 0x20),param_1);
  QWidget::update();
  return;
}
