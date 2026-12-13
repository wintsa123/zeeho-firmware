// 功能：功能未能确认；可见对 callWithArgumentList 的调用。
// 名称：internalConstCall
// 地址：0x2e2e8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::internalConstCall(QDBus::CallMode, QString const&, QList<QVariant>
   const&) const */

undefined4 QDBusAbstractInterface::internalConstCall(undefined4 param_1)

{
  callWithArgumentList();
  return param_1;
}
