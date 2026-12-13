// 功能：发出 ecQRCodeUrlView 的 returnSignal 信号。
// 名称：returnSignal
// 地址：0x187960
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecQRCodeUrlView::returnSignal() */

void __thiscall ecQRCodeUrlView::returnSignal(ecQRCodeUrlView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
