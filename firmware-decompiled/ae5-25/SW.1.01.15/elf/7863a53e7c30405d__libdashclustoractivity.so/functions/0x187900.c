// 功能：发出 ecConnectingView 的 returnSignal 信号。
// 名称：returnSignal
// 地址：0x187900
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectingView::returnSignal() */

void __thiscall ecConnectingView::returnSignal(ecConnectingView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,(void **)0x0);
  return;
}
