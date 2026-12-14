// 功能：输入 0x1b 为低且状态为 2 或 3 时把读数置零，其他情况返回 0x20000fdc。结果同时参与 0x801d610 与 0x801d61e 的里程计算。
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
