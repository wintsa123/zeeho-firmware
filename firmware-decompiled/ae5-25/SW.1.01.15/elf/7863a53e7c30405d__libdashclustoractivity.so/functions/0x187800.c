// 功能：发出 ecConnectView 的 aboutSignal 信号。
// 名称：aboutSignal
// 地址：0x187800
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectView::aboutSignal() */

void __thiscall ecConnectView::aboutSignal(ecConnectView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,(void **)0x0);
  return;
}
