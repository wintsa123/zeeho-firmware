// 功能：功能未能确认；可见对 QObject::property 的调用。
// 名称：internalPropGet
// 地址：0x2e052
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::internalPropGet(char const*) const */

char * QDBusAbstractInterface::internalPropGet(char *param_1)

{
  QObject::property(param_1);
  return param_1;
}
