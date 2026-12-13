// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：operator>>
// 地址：0x39832
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(QDBusVariant&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,QDBusVariant *param_1)

{
  int iVar1;
  QDBusArgument *pQStack_20;
  QDBusVariant *pQStack_1c;

  pQStack_20 = this;
  pQStack_1c = param_1;
  iVar1 = FUN_00038bc4();
  if (iVar1 != 0) {
    FUN_0003a34c((Private *)&pQStack_20,*(undefined4 *)this);
    std::swap<QVariant::Private>((Private *)param_1,(Private *)&pQStack_20);
    QVariant::~QVariant((QVariant *)&pQStack_20);
  }
  return this;
}
