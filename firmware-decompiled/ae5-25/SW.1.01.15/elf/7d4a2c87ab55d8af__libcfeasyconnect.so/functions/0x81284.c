// 功能：发出 ecFailedView 的 returnSignal 信号。
// 名称：returnSignal
// 地址：0x81284
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecFailedView::returnSignal() */

void __thiscall ecFailedView::returnSignal(ecFailedView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
