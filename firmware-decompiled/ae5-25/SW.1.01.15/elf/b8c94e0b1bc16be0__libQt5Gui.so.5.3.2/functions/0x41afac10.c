// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：operator.cast.to.QVariant
// 地址：0x41afac10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::operator QVariant() const */

QPixmap * __thiscall QPixmap::operator_cast_to_QVariant(QPixmap *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x41,in_r1);
  return this;
}
