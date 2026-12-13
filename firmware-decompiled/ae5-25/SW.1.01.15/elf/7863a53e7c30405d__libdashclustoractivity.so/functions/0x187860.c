// 功能：发出 ecAboutView 的 returnSignal 信号。
// 名称：returnSignal
// 地址：0x187860
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecAboutView::returnSignal() */

void __thiscall ecAboutView::returnSignal(ecAboutView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
