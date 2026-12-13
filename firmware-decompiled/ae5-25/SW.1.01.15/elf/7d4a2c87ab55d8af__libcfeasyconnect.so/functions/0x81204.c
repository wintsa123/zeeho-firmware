// 功能：发出 ecConnectView 的 downloadSignal 信号。
// 名称：downloadSignal
// 地址：0x81204
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecConnectView::downloadSignal() */

void __thiscall ecConnectView::downloadSignal(ecConnectView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
