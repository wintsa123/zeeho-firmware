// 功能：将调用转交给 QObject::setProperty。
// 名称：internalPropSet
// 地址：0x2e05e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::internalPropSet(char const*, QVariant const&) */

void QDBusAbstractInterface::internalPropSet(char *param_1,QVariant *param_2)

{
  QObject::setProperty(param_1,param_2);
  return;
}
