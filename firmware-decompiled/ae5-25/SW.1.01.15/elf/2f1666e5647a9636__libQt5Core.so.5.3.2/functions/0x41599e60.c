// 功能：QCoreApplication：设置 OrganizationDomain。
// 名称：setOrganizationDomain
// 地址：0x41599e60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setOrganizationDomain(QString const&) */

void QCoreApplication::setOrganizationDomain(QString *param_1)

{
  int iVar1;

  iVar1 = FUN_415997fc();
  iVar1 = ::operator==((QString *)(iVar1 + 4),param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_415997fc();
    QString::operator=((QString *)(iVar1 + 4),param_1);
    if (self != (QObject *)0x0) {
      QMetaObject::activate(self,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
      return;
    }
  }
  return;
}
