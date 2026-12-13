// 功能：功能未能确认；函数体调用了 FUN_000385d8、FUN_00039f14。
// 名称：beginArray
// 地址：0x38b48
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::beginArray(int) */

void __thiscall QDBusArgument::beginArray(QDBusArgument *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    uVar2 = FUN_00039f14(*(undefined4 *)this,param_1);
    *(undefined4 *)this = uVar2;
  }
  return;
}
