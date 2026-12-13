// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：message
// 地址：0x3f2f4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusContext::message() const */

undefined4 __thiscall QDBusContext::message(QDBusContext *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
