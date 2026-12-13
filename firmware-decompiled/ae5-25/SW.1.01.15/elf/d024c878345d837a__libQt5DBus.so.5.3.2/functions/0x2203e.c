// 功能：功能未能确认。
// 名称：internalPointer
// 地址：0x2203e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::internalPointer() const */

undefined4 __thiscall QDBusConnection::internalPointer(QDBusConnection *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)this + 0x20);
  }
  return uVar1;
}
