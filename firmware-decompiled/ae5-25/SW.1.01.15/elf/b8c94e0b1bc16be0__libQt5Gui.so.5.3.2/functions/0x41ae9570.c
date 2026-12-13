// 功能：构造 QKeyEvent 对象。
// 名称：QKeyEvent
// 地址：0x41ae9570
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEvent::QKeyEvent(QEvent::Type, int, QFlags<Qt::KeyboardModifier>, QString const&, bool,
   unsigned short) */

QKeyEvent * __thiscall
QKeyEvent::QKeyEvent
          (QKeyEvent *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5,byte param_6,undefined2 param_7)

{
  QInputEvent::QInputEvent((QInputEvent *)this,param_2,param_4);
  *(undefined ***)this = &PTR__QKeyEvent_41bf1464;
  *(undefined4 *)(this + 0x14) = *param_5;
  FUN_41ad6a76();
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined2 *)(this + 0x28) = param_7;
  this[0x2a] = (QKeyEvent)((byte)this[0x2a] & 0xfe | param_6 & 1);
  return this;
}
