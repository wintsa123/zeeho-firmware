// 功能：功能未能确认；函数体调用了 FUN_00038bc4、FUN_00038328。
// 名称：beginStructure
// 地址：0x38dda
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::beginStructure() const */

void __thiscall QDBusArgument::beginStructure(QDBusArgument *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00038bc4();
  if (iVar1 != 0) {
    uVar2 = FUN_00038328(*(undefined4 *)this);
    *(undefined4 *)this = uVar2;
  }
  return;
}
