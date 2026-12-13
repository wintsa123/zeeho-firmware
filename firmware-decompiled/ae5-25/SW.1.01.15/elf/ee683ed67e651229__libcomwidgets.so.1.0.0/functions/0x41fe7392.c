// 功能：SpIconButton：设置 NormalTextColor。
// 名称：setNormalTextColor
// 地址：0x41fe7392
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setNormalTextColor(QColor const&) */

void __thiscall SpIconButton::setNormalTextColor(SpIconButton *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x8c),param_1);
  return;
}
