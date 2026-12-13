// 功能：构造 QHelpEvent 对象。
// 名称：QHelpEvent
// 地址：0x41ae9018
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHelpEvent::QHelpEvent(QEvent::Type, QPoint const&, QPoint const&) */

QHelpEvent * __thiscall
QHelpEvent::QHelpEvent(QHelpEvent *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  QEvent::QEvent();
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined ***)this = &PTR__QHelpEvent_41bf1554;
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  uVar1 = param_4[1];
  *(undefined4 *)(this + 0x14) = *param_4;
  *(undefined4 *)(this + 0x18) = uVar1;
  return this;
}
