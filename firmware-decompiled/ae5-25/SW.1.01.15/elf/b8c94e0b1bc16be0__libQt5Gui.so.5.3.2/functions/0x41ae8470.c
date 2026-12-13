// 功能：析构 QHoverEvent 对象。
// 名称：~QHoverEvent
// 地址：0x41ae8470
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHoverEvent::~QHoverEvent() */

QHoverEvent * __thiscall QHoverEvent::~QHoverEvent(QHoverEvent *this)

{
  *(undefined ***)this = &PTR__QHoverEvent_41bf1444;
  QInputEvent::~QInputEvent((QInputEvent *)this);
  return this;
}
