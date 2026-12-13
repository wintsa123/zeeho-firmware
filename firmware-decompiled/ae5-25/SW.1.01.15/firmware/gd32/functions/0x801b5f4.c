// 功能：功能未能确认；结合逻辑输入和车辆状态位选择有效读数或零值，供后续换算使用。调用方含 0x801d610、0x801d61e。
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
