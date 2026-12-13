// 功能：SpVerStrButton：设置 NormalColor。
// 名称：setNormalColor
// 地址：0x41fe8534
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setNormalColor(QColor const&) */

void __thiscall SpVerStrButton::setNormalColor(SpVerStrButton *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 100),param_1);
  return;
}
