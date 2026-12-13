// 功能：QDBusContext：设置 DelayedReply。
// 名称：setDelayedReply
// 地址：0x3f308
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusContext::setDelayedReply(bool) const */

void __thiscall QDBusContext::setDelayedReply(QDBusContext *this,bool param_1)

{
  int *piVar1;

  piVar1 = (int *)message(this);
  *(byte *)(*piVar1 + 0x34) = *(byte *)(*piVar1 + 0x34) & 0xfe | param_1;
  return;
}
