// 功能：析构 QHoverEvent 对象。
// 名称：~QHoverEvent
// 地址：0x41ae8726
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHoverEvent::~QHoverEvent() */

QHoverEvent * __thiscall QHoverEvent::~QHoverEvent(QHoverEvent *this)

{
  ~QHoverEvent(this);
  operator_delete(this);
  return this;
}
