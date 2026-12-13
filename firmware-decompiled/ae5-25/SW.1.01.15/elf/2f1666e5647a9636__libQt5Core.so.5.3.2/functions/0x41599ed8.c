// 功能：QCoreApplication：设置 ApplicationVersion。
// 名称：setApplicationVersion
// 地址：0x41599ed8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setApplicationVersion(QString const&) */

void QCoreApplication::setApplicationVersion(QString *param_1)

{
  int iVar1;

  iVar1 = FUN_415997fc();
  iVar1 = ::operator==((QString *)(iVar1 + 0xc),param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_415997fc();
    QString::operator=((QString *)(iVar1 + 0xc),param_1);
    if (self != (QObject *)0x0) {
      QMetaObject::activate(self,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
      return;
    }
  }
  return;
}
