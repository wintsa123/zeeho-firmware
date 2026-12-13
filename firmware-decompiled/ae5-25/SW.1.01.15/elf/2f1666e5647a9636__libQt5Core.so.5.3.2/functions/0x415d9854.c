// 功能：发出 QFutureWatcherBase 的 progressTextChanged 信号。
// 名称：progressTextChanged
// 地址：0x415d9854
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::progressTextChanged(QString const&) */

void __thiscall QFutureWatcherBase::progressTextChanged(QFutureWatcherBase *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,&local_10);
  return;
}
