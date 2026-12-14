// 功能：实现 operator.cast.to.QVariant：处理相关业务逻辑；调用 QVariant、QVector3D::operator_cast_to_QVariant、QVariant::QVariant。
// 名称：operator.cast.to.QVariant
// 地址：0x41bb9c78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::operator QVariant() const */

QVector3D * __thiscall QVector3D::operator_cast_to_QVariant(QVector3D *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x53,in_r1);
  return this;
}
