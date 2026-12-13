// 功能：功能未能确认；函数体调用了 FUN_00038bc4、FUN_00038362。
// 名称：endMapEntry
// 地址：0x3912c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::endMapEntry() const */

void __thiscall QDBusArgument::endMapEntry(QDBusArgument *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00038bc4();
  if (iVar1 != 0) {
    uVar2 = FUN_00038362(*(undefined4 *)this);
    *(undefined4 *)this = uVar2;
  }
  return;
}
