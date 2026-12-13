// 功能：功能未能确认；函数体调用了 FUN_00014cfc、FUN_00014ed8。
// 名称：FUN_0001524a
// 地址：0x1524a
// 组件：dns-sd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001524a(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00014cfc();
  if (iVar1 == 0) {
    iVar1 = FUN_00014ed8();
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
