// 功能：析构 QStyleHintReturnMask 对象。
// 名称：~QStyleHintReturnMask
// 地址：0x41899a8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHintReturnMask::~QStyleHintReturnMask() */

QStyleHintReturnMask * __thiscall
QStyleHintReturnMask::~QStyleHintReturnMask(QStyleHintReturnMask *this)

{
  QRegion::~QRegion((QRegion *)(this + 8));
  QStyleHintReturn::~QStyleHintReturn((QStyleHintReturn *)this);
  return this;
}
