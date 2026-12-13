// 功能：构造 QInputMethodEvent 对象。
// 名称：QInputMethodEvent
// 地址：0x41ae9694
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodEvent::QInputMethodEvent(QInputMethodEvent const&) */

QInputMethodEvent * __thiscall
QInputMethodEvent::QInputMethodEvent(QInputMethodEvent *this,QInputMethodEvent *param_1)

{
  QEvent::QEvent((QEvent *)this,0x53);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined ***)this = &PTR_FUN_41aea644_1_41bf12a8;
  FUN_41ad6a76();
  FUN_41aea516(this + 0x10,param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_41ad6a76();
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  return this;
}
