// 功能：功能未能确认；函数体调用了 FUN_08049454、FUN_08049478。
// 名称：FUN_080494be
// 地址：0x80494be
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_080494be(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08049454();
  uVar2 = FUN_08049478();
  return uVar2 | iVar1 << 0x10;
}
