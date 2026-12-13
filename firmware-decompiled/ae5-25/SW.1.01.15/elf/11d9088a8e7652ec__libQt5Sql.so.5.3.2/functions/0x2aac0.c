// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：notification
// 地址：0x2aac0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::notification(QString const&, QSqlDriver::NotificationSource, QVariant const&) */

void __thiscall
QSqlDriver::notification(QSqlDriver *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  void *local_18;
  undefined4 uStack_14;
  undefined4 *local_10;
  undefined4 uStack_c;

  local_18 = (void *)0x0;
  local_10 = &local_1c;
  local_1c = param_3;
  uStack_14 = param_1;
  uStack_c = param_4;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_18);
  return;
}
