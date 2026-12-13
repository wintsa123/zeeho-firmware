// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：operator.cast.to.QVariant
// 地址：0x41bb8784
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::operator QVariant() const */

QMatrix4x4 * __thiscall QMatrix4x4::operator_cast_to_QVariant(QMatrix4x4 *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x51,in_r1);
  return this;
}
