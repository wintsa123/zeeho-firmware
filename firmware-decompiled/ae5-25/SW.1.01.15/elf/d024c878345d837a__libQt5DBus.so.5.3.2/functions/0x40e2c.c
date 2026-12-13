// 功能：发出 QDBusConnectionInterface 的 NameAcquired 信号。
// 名称：NameAcquired
// 地址：0x40e2c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::NameAcquired(QString const&) */

void __thiscall
QDBusConnectionInterface::NameAcquired(QDBusConnectionInterface *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
