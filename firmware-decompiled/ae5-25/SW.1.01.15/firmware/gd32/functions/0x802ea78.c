// 功能：功能未能确认；引用 0x20000214；可见读取计时值。
// 名称：FUN_0802ea78
// 地址：0x802ea78
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802ea78(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = _DAT_20000214;
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 != 0) {
    bVar1 = *param_1;
    iVar3 = FUN_0803e584();
    *(uint *)(iVar2 + (uint)bVar1 * 0xc) = iVar3 + (iVar4 * 1000 + 999U) / 1000;
  }
  return;
}
