// 功能：析构 QToolBarChangeEvent 对象。
// 名称：~QToolBarChangeEvent
// 地址：0x41ae8650
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBarChangeEvent::~QToolBarChangeEvent() */

QToolBarChangeEvent * __thiscall
QToolBarChangeEvent::~QToolBarChangeEvent(QToolBarChangeEvent *this)

{
  *(undefined ***)this = &PTR__QToolBarChangeEvent_41bf1584;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
