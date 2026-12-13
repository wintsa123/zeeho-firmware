// 功能：功能未能确认；函数体调用了 FUN_00038074、FUN_00038300。
// 名称：atEnd
// 地址：0x38310
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::atEnd() const */

undefined4 __thiscall QDBusArgument::atEnd(QDBusArgument *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00038074(*(undefined4 *)this);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_00038300(*(undefined4 *)this);
  return uVar2;
}
