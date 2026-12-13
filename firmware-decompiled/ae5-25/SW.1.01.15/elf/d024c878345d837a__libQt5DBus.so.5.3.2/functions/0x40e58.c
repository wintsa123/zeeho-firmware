// 功能：发出 QDBusConnectionInterface 的 NameLost 信号。
// 名称：NameLost
// 地址：0x40e58
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::NameLost(QString const&) */

void __thiscall QDBusConnectionInterface::NameLost(QDBusConnectionInterface *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
