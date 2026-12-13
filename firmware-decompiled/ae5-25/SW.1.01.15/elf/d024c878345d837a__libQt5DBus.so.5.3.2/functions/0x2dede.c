// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 100) 的值。
// 名称：timeout
// 地址：0x2dede
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::timeout() const */

undefined4 __thiscall QDBusAbstractInterface::timeout(QDBusAbstractInterface *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 100);
}
