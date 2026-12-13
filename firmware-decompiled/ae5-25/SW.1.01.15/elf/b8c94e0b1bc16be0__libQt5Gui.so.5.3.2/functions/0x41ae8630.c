// 功能：析构 QShowEvent 对象。
// 名称：~QShowEvent
// 地址：0x41ae8630
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QShowEvent::~QShowEvent() */

QShowEvent * __thiscall QShowEvent::~QShowEvent(QShowEvent *this)

{
  *(undefined ***)this = &PTR__QShowEvent_41bf14e4;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
