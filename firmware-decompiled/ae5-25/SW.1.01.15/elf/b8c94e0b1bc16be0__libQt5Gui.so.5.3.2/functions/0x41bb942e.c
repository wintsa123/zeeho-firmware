// 功能：实现 operator.cast.to.QVariant：处理相关业务逻辑；调用 QVariant、QQuaternion::operator_cast_to_QVariant、QVariant::QVariant。
// 名称：operator.cast.to.QVariant
// 地址：0x41bb942e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::operator QVariant() const */

QQuaternion * __thiscall QQuaternion::operator_cast_to_QVariant(QQuaternion *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x55,in_r1);
  return this;
}
