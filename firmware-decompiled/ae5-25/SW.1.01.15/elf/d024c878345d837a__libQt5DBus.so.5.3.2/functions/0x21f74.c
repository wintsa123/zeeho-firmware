// 功能：功能未能确认；可见对 QDBusUtil::isValidInterfaceName、QReadWriteLock::lockForWrite 的调用。
// 名称：disconnect
// 地址：0x21f74
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::disconnect(QString const&, QString const&, QString const&, QString const&,
   QStringList const&, QString const&, QObject*, char const*) */

undefined4 __thiscall
QDBusConnection::disconnect
          (QDBusConnection *this,QString *param_1,QString *param_2,QString *param_3,QString *param_4
          ,QStringList *param_5,QString *param_6,QObject *param_7,char *param_8)

{
  undefined4 uVar1;
  int iVar2;

  if ((((param_7 != (QObject *)0x0) && (param_8 != (char *)0x0)) && (*(int *)this != 0)) &&
     (*(int *)(*(int *)this + 0x20) != 0)) {
    if (*(int *)(*(int *)param_3 + 4) != 0) {
      iVar2 = QDBusUtil::isValidInterfaceName(param_3);
      if (iVar2 == 0) {
        return 0;
      }
      if (*(int *)(*(int *)param_3 + 4) != 0) goto LAB_00021fbc;
    }
    if (*(int *)(*(int *)param_4 + 4) != 0) {
LAB_00021fbc:
      QReadWriteLock::lockForWrite();
      uVar1 = FUN_0002623c(*(undefined4 *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                           param_7,param_8);
      QReadWriteLock::unlock();
      return uVar1;
    }
  }
  return 0;
}
