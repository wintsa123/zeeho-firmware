// 功能：析构 QCloseEvent 对象。
// 名称：~QCloseEvent
// 地址：0x41ae8510
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCloseEvent::~QCloseEvent() */

QCloseEvent * __thiscall QCloseEvent::~QCloseEvent(QCloseEvent *this)

{
  *(undefined ***)this = &PTR__QCloseEvent_41bf14c4;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
