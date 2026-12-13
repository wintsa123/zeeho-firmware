// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：takeFileDescriptor
// 地址：0x40b74
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUnixFileDescriptor::takeFileDescriptor() */

undefined4 __thiscall QDBusUnixFileDescriptor::takeFileDescriptor(QDBusUnixFileDescriptor *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  uVar2 = 0xffffffff;
  if (*(int *)this != 0) {
    puVar3 = (undefined4 *)(*(int *)this + 4);
    do {
      ExclusiveAccess(puVar3);
      uVar2 = *puVar3;
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = 0xffffffff;
  }
  return uVar2;
}
