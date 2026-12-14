// 功能：实现 operator.cast.to.QVariant：处理相关业务逻辑；调用 QVariant、QMatrix4x4::operator_cast_to_QVariant、QVariant::QVariant。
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
