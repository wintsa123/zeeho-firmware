// 功能：构造 QPaintEvent 对象。
// 名称：QPaintEvent
// 地址：0x41ae8bac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEvent::QPaintEvent(QRegion const&) */

QPaintEvent * __thiscall QPaintEvent::QPaintEvent(QPaintEvent *this,QRegion *param_1)

{
  QEvent::QEvent((QEvent *)this,0xc);
  *(undefined ***)this = &PTR__QPaintEvent_41bf1484;
  QRegion::boundingRect();
  QRegion::QRegion((QRegion *)(this + 0x1c),param_1);
  this[0x20] = (QPaintEvent)0x0;
  return this;
}
