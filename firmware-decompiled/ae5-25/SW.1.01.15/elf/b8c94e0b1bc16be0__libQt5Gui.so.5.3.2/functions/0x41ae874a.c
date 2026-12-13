// 功能：析构 QMoveEvent 对象。
// 名称：~QMoveEvent
// 地址：0x41ae874a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMoveEvent::~QMoveEvent() */

QMoveEvent * __thiscall QMoveEvent::~QMoveEvent(QMoveEvent *this)

{
  ~QMoveEvent(this);
  operator_delete(this);
  return this;
}
