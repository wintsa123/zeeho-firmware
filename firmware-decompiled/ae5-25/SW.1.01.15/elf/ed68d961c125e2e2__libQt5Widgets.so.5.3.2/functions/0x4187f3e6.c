// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：operator.cast.to.QVariant
// 地址：0x4187f3e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSizePolicy::operator QVariant() const */

QSizePolicy * __thiscall QSizePolicy::operator_cast_to_QVariant(QSizePolicy *this)

{
  void *in_r1;

  ::QVariant::QVariant((QVariant *)this,0x79,in_r1);
  return this;
}
