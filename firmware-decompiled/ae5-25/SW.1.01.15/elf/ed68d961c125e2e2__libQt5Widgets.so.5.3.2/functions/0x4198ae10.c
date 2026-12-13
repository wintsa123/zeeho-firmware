// 功能：将调用转交给 FUN_4198abf2。
// 名称：resendPrepareEvent
// 地址：0x4198ae10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::resendPrepareEvent() */

void __thiscall QScroller::resendPrepareEvent(QScroller *this)

{
  FUN_4198abf2(*(int *)(this + 8),*(int *)(this + 8) + 0x58);
  return;
}
