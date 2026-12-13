// 功能：构造 QDBusInterface 对象。
// 名称：QDBusInterface
// 地址：0x2f1e0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusInterface::QDBusInterface(QString const&, QString const&, QString const&, QDBusConnection
   const&, QObject*) */

QDBusInterface * __thiscall
QDBusInterface::QDBusInterface
          (QDBusInterface *this,QString *param_1,QString *param_2,QString *param_3,
          QDBusConnection *param_4,QObject *param_5)

{
  QDBusAbstractInterfacePrivate *pQVar1;
  QString *pQVar2;
  QString *pQVar3;

  pQVar2 = param_1;
  pQVar3 = param_2;
  pQVar1 = operator_new(0x70);
  FUN_0002f152(pQVar1,param_1,param_2,param_3,param_4,pQVar2,pQVar3);
  QDBusAbstractInterface::QDBusAbstractInterface((QDBusAbstractInterface *)this,pQVar1,param_5);
  *(undefined ***)this = &PTR_metaObject_00057b24;
  return this;
}
