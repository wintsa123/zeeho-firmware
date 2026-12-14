// 功能：实现 operator.cast.to.QVariant：处理相关业务逻辑；调用 QVariant、QColor::operator_cast_to_QVariant、QVariant::QVariant。
// 名称：operator.cast.to.QVariant
// 地址：0x41b604e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::operator QVariant() const */

QColor * __thiscall QColor::operator_cast_to_QVariant(QColor *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x43,in_r1);
  return this;
}
