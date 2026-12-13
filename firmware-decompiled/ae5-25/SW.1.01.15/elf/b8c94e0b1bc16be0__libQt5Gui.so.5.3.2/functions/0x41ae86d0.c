// 功能：析构 QScreenOrientationChangeEvent 对象。
// 名称：~QScreenOrientationChangeEvent
// 地址：0x41ae86d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreenOrientationChangeEvent::~QScreenOrientationChangeEvent() */

QScreenOrientationChangeEvent * __thiscall
QScreenOrientationChangeEvent::~QScreenOrientationChangeEvent(QScreenOrientationChangeEvent *this)

{
  *(undefined ***)this = &PTR__QScreenOrientationChangeEvent_41bf15d4;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
