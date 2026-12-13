// 功能：构造 QExposeEvent 对象。
// 名称：QExposeEvent
// 地址：0x41ae8c70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QExposeEvent::QExposeEvent(QRegion const&) */

QExposeEvent * __thiscall QExposeEvent::QExposeEvent(QExposeEvent *this,QRegion *param_1)

{
  QEvent::QEvent((QEvent *)this,0xce);
  *(undefined ***)this = &PTR__QExposeEvent_41bf14a4;
  QRegion::QRegion((QRegion *)(this + 0xc),param_1);
  return this;
}
