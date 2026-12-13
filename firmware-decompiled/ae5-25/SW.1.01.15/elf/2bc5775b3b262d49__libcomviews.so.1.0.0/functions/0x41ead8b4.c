// 功能：发出 LogLoadHelper 的 signalCreateDialog 信号。
// 名称：signalCreateDialog
// 地址：0x41ead8b4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* LogLoadHelper::signalCreateDialog() */

void __thiscall LogLoadHelper::signalCreateDialog(LogLoadHelper *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
