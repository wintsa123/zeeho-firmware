// 功能：构造 QChildEvent 对象。
// 名称：QChildEvent
// 地址：0x4159c4a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChildEvent::QChildEvent(QEvent::Type, QObject*) */

QChildEvent * __thiscall
QChildEvent::QChildEvent(QChildEvent *this,undefined4 param_2,undefined4 param_3)

{
  QEvent::QEvent();
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined ***)this = &PTR__QChildEvent_41787ac0;
  return this;
}
