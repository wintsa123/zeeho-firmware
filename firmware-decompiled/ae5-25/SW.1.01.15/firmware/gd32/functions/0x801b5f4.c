// 功能：功能未能确认；引用 0x20000fc9、0x20000fdc；检查 (iVar1 == 0) && ((byte)(DAT_20000fc9 - 2U) < 2)。
// 名称：FUN_0801b5f4
// 地址：0x801b5f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801b5f4(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0803c0d8(0x1b);
  if ((iVar1 == 0) && ((byte)(DAT_20000fc9 - 2U) < 2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = _DAT_20000fdc;
  }
  return uVar2;
}
