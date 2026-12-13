// 功能：析构 QStyleHintReturnVariant 对象。
// 名称：~QStyleHintReturnVariant
// 地址：0x41899abe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHintReturnVariant::~QStyleHintReturnVariant() */

QStyleHintReturnVariant * __thiscall
QStyleHintReturnVariant::~QStyleHintReturnVariant(QStyleHintReturnVariant *this)

{
  ::QVariant::~QVariant((QVariant *)(this + 8));
  QStyleHintReturn::~QStyleHintReturn((QStyleHintReturn *)this);
  return this;
}
