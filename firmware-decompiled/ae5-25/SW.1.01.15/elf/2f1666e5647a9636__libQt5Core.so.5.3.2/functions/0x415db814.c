// 功能：发出 QCoreApplication 的 organizationDomainChanged 信号。
// 名称：organizationDomainChanged
// 地址：0x415db814
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::organizationDomainChanged() */

void __thiscall QCoreApplication::organizationDomainChanged(QCoreApplication *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
