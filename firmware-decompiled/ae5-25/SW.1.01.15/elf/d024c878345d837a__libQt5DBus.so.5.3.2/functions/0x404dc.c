// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：watchMode
// 地址：0x404dc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::watchMode() const */

undefined4 __thiscall QDBusServiceWatcher::watchMode(QDBusServiceWatcher *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x48);
}
