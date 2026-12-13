// 功能：析构 QDragLeaveEvent 对象。
// 名称：~QDragLeaveEvent
// 地址：0x41ae87da
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragLeaveEvent::~QDragLeaveEvent() */

QDragLeaveEvent * __thiscall QDragLeaveEvent::~QDragLeaveEvent(QDragLeaveEvent *this)

{
  ~QDragLeaveEvent(this);
  operator_delete(this);
  return this;
}
