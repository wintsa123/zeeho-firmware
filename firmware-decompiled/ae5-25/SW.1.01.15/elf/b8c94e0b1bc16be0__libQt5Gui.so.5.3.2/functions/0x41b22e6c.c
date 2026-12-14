// 功能：实现 operator.cast.to.QVariant：处理相关业务逻辑；调用 QVariant、QTextLength::operator_cast_to_QVariant、QVariant::QVariant。
// 名称：operator.cast.to.QVariant
// 地址：0x41b22e6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLength::operator QVariant() const */

QTextLength * __thiscall QTextLength::operator_cast_to_QVariant(QTextLength *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x4d,in_r1);
  return this;
}
