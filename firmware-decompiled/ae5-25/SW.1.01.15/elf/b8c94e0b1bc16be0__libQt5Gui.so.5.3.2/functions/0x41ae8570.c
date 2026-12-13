// 功能：析构 QDragMoveEvent 对象。
// 名称：~QDragMoveEvent
// 地址：0x41ae8570
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragMoveEvent::~QDragMoveEvent() */

QDragMoveEvent * __thiscall QDragMoveEvent::~QDragMoveEvent(QDragMoveEvent *this)

{
  *(undefined ***)this = &PTR__QDragMoveEvent_41bf1524;
  QDropEvent::~QDropEvent((QDropEvent *)this);
  return this;
}
