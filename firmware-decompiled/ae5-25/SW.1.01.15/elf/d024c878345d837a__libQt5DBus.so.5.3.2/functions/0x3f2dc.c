// 功能：返回表达式 *(int *)this != 0 的值。
// 名称：calledFromDBus
// 地址：0x3f2dc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusContext::calledFromDBus() const */

bool __thiscall QDBusContext::calledFromDBus(QDBusContext *this)

{
  return *(int *)this != 0;
}
