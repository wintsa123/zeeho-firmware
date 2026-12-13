// 功能：析构 QDragMoveEvent 对象。
// 名称：~QDragMoveEvent
// 地址：0x41ae87a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragMoveEvent::~QDragMoveEvent() */

QDragMoveEvent * __thiscall QDragMoveEvent::~QDragMoveEvent(QDragMoveEvent *this)

{
  ~QDragMoveEvent(this);
  operator_delete(this);
  return this;
}
