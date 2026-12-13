// 功能：构造 QShowEvent 对象。
// 名称：QShowEvent
// 地址：0x41ae90a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QShowEvent::QShowEvent() */

QShowEvent * __thiscall QShowEvent::QShowEvent(QShowEvent *this)

{
  QEvent::QEvent((QEvent *)this,0x11);
  *(undefined ***)this = &PTR__QShowEvent_41bf14e4;
  return this;
}
