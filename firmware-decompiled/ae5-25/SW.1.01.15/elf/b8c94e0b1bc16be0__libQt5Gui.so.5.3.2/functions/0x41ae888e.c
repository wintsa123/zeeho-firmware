// 功能：析构 QPaintEvent 对象。
// 名称：~QPaintEvent
// 地址：0x41ae888e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEvent::~QPaintEvent() */

QPaintEvent * __thiscall QPaintEvent::~QPaintEvent(QPaintEvent *this)

{
  *(undefined ***)this = &PTR__QPaintEvent_41bf1484;
  QRegion::~QRegion((QRegion *)(this + 0x1c));
  QEvent::~QEvent((QEvent *)this);
  return this;
}
