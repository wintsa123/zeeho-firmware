// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：operator.cast.to.QVariant
// 地址：0x41aeb464
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::operator QVariant() const */

QPalette * __thiscall QPalette::operator_cast_to_QVariant(QPalette *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x44,in_r1);
  return this;
}
