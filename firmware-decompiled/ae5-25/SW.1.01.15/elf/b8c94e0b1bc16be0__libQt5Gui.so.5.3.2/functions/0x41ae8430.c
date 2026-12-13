// 功能：析构 QInputEvent 对象。
// 名称：~QInputEvent
// 地址：0x41ae8430
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputEvent::~QInputEvent() */

QInputEvent * __thiscall QInputEvent::~QInputEvent(QInputEvent *this)

{
  *(undefined ***)this = &PTR__QInputEvent_41bf1414;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
