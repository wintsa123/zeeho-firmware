// 功能：析构 QFileOpenEvent 对象。
// 名称：~QFileOpenEvent
// 地址：0x41ae9772
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileOpenEvent::~QFileOpenEvent() */

QFileOpenEvent * __thiscall QFileOpenEvent::~QFileOpenEvent(QFileOpenEvent *this)

{
  *(undefined ***)this = &PTR__QFileOpenEvent_41bf1574;
  QUrl::~QUrl((QUrl *)(this + 0x10));
  FUN_41ad6ade(this + 0xc);
  QEvent::~QEvent((QEvent *)this);
  return this;
}
