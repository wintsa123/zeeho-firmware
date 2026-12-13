// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：autoRelaySignals
// 地址：0x32bc0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractAdaptor::autoRelaySignals() const */

undefined1 __thiscall QDBusAbstractAdaptor::autoRelaySignals(QDBusAbstractAdaptor *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x44);
}
