// 功能：构造 QEvent 对象。
// 名称：QEvent
// 地址：0x4159c3f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEvent::QEvent(QEvent::Type) */

void __thiscall QEvent::QEvent(QEvent *this,undefined2 param_2)

{
  *(undefined2 *)(this + 8) = param_2;
  *(undefined ***)this = &PTR__QEvent_41787aa0;
  *(undefined4 *)(this + 4) = 0;
  this[10] = (QEvent)((byte)this[10] & 0xf8 | 4);
  return;
}
