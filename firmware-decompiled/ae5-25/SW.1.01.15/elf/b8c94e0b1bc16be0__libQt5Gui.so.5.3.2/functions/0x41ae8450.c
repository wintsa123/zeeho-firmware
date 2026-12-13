// 功能：析构 QMouseEvent 对象。
// 名称：~QMouseEvent
// 地址：0x41ae8450
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEvent::~QMouseEvent() */

QMouseEvent * __thiscall QMouseEvent::~QMouseEvent(QMouseEvent *this)

{
  *(undefined ***)this = &PTR__QMouseEvent_41bf1434;
  QInputEvent::~QInputEvent((QInputEvent *)this);
  return this;
}
