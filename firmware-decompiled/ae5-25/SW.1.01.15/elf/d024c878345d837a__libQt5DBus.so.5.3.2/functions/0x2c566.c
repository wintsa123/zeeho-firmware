// 功能：功能未能确认。
// 名称：type
// 地址：0x2c566
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::type() const */

int __thiscall QDBusMessage::type(QDBusMessage *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)this + 0x24);
  if (3 < iVar1 - 1U) {
    iVar1 = 0;
  }
  return iVar1;
}
