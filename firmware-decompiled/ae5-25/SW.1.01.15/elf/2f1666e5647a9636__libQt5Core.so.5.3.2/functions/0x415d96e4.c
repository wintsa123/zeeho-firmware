// 功能：发出 QFutureWatcherBase 的 started 信号。
// 名称：started
// 地址：0x415d96e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::started() */

void __thiscall QFutureWatcherBase::started(QFutureWatcherBase *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
