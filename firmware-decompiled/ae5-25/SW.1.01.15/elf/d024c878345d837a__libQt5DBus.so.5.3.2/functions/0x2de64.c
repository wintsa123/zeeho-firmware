// 功能：QDBusAbstractInterface：判断是否为 Valid。
// 名称：isValid
// 地址：0x2de64
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::isValid() const */

undefined1 __thiscall QDBusAbstractInterface::isValid(QDBusAbstractInterface *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((*(int *)(iVar1 + 0x40) == 0) || (*(int *)(*(int *)(iVar1 + 0x40) + 0x1c) != 3)) {
    return *(int *)(*(int *)(iVar1 + 0x48) + 4) != 0;
  }
  return *(undefined1 *)(iVar1 + 0x68);
}
