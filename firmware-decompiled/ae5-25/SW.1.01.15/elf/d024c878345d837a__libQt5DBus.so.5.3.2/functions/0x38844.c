// 功能：功能未能确认；函数体调用了 FUN_000385d8、FUN_00038142。
// 名称：beginStructure
// 地址：0x38844
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::beginStructure() */

void __thiscall QDBusArgument::beginStructure(QDBusArgument *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    uVar2 = FUN_00038142(*(undefined4 *)this,0x72,0);
    *(undefined4 *)this = uVar2;
  }
  return;
}
