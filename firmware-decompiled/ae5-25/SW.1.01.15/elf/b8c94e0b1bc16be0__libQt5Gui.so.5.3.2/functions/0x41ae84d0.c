// 功能：析构 QMoveEvent 对象。
// 名称：~QMoveEvent
// 地址：0x41ae84d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMoveEvent::~QMoveEvent() */

QMoveEvent * __thiscall QMoveEvent::~QMoveEvent(QMoveEvent *this)

{
  *(undefined ***)this = &PTR__QMoveEvent_41bf1494;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
