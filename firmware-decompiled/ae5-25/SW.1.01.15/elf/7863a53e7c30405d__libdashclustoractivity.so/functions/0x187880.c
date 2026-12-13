// 功能：发出 ecDownloadNotifyView 的 returnSignal 信号。
// 名称：returnSignal
// 地址：0x187880
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecDownloadNotifyView::returnSignal() */

void __thiscall ecDownloadNotifyView::returnSignal(ecDownloadNotifyView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
