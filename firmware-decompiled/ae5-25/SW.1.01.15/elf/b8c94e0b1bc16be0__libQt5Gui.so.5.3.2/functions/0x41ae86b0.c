// 功能：析构 QScrollEvent 对象。
// 名称：~QScrollEvent
// 地址：0x41ae86b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollEvent::~QScrollEvent() */

QScrollEvent * __thiscall QScrollEvent::~QScrollEvent(QScrollEvent *this)

{
  *(undefined ***)this = &PTR__QScrollEvent_41bf15c4;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
