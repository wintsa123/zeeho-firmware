// 功能：发出 QFutureWatcherBase 的 canceled 信号。
// 名称：canceled
// 地址：0x415d9724
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::canceled() */

void __thiscall QFutureWatcherBase::canceled(QFutureWatcherBase *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
