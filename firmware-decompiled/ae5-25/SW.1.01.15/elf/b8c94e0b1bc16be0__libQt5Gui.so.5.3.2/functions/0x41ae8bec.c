// 功能：构造 QPaintEvent 对象。
// 名称：QPaintEvent
// 地址：0x41ae8bec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEvent::QPaintEvent(QRect const&) */

QPaintEvent * __thiscall QPaintEvent::QPaintEvent(QPaintEvent *this,QRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  QEvent::QEvent((QEvent *)this,0xc);
  *(undefined ***)this = &PTR__QPaintEvent_41bf1484;
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = uVar2;
  *(undefined4 *)(this + 0x18) = uVar3;
  QRegion::QRegion((QRegion *)(this + 0x1c),param_1,0);
  this[0x20] = (QPaintEvent)0x0;
  return this;
}
