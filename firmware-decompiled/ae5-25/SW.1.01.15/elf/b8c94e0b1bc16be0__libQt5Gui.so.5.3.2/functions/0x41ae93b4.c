// 功能：构造 QScrollPrepareEvent 对象。
// 名称：QScrollPrepareEvent
// 地址：0x41ae93b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollPrepareEvent::QScrollPrepareEvent(QPointF const&) */

QScrollPrepareEvent * __thiscall
QScrollPrepareEvent::QScrollPrepareEvent(QScrollPrepareEvent *this,QPointF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QEvent::QEvent((QEvent *)this,0xcc);
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR__QScrollPrepareEvent_41bf15b4;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = uVar2;
  *(undefined4 *)(this + 0x18) = 0xbf800000;
  *(undefined4 *)(this + 0x1c) = 0xbf800000;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return this;
}
