// 功能：构造 QIconDragEvent 对象。
// 名称：QIconDragEvent
// 地址：0x41ae8d04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconDragEvent::QIconDragEvent() */

QIconDragEvent * __thiscall QIconDragEvent::QIconDragEvent(QIconDragEvent *this)

{
  QEvent::QEvent((QEvent *)this,0x60);
  *(undefined ***)this = &PTR__QIconDragEvent_41bf14d4;
  this[10] = (QIconDragEvent)((byte)this[10] & 0xfb);
  return this;
}
