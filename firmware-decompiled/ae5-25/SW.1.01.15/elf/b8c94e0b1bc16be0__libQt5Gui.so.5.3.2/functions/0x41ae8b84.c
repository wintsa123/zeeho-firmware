// 功能：构造 QFocusEvent 对象。
// 名称：QFocusEvent
// 地址：0x41ae8b84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusEvent::QFocusEvent(QEvent::Type, Qt::FocusReason) */

QFocusEvent * __thiscall
QFocusEvent::QFocusEvent(QFocusEvent *this,undefined4 param_2,undefined4 param_3)

{
  QEvent::QEvent();
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined ***)this = &PTR__QFocusEvent_41bf1474;
  return this;
}
