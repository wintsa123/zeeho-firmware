// 功能：功能未能确认。
// 名称：FUN_000a18d4
// 地址：0xa18d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000a18d4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = *(byte *)(param_1 + 0xc) & 0xf;
  uVar4 = *(uint *)(param_1 + 8);
  if ((*(byte *)(param_1 + 0xc) & 0xf) != 0) {
    uVar5 = uVar5 - 1;
  }
  if (0 < (int)uVar4) {
    uVar2 = uVar4 - 1;
    iVar1 = uVar2 * 0x16d + (((int)uVar2 >> 2) - (int)uVar2 / 100) + uVar2 / 400;
    if ((((uVar4 & 3) == 0) &&
        (0x28f5c28 < (uVar4 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar4 * 0x40000000))) ||
       ((uVar4 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar4 * -0x70000000) < 0xa3d70b)) {
      return iVar1 + *(int *)(&DAT_000d9f88 + uVar5 * 4);
    }
    return iVar1 + *(int *)(&DAT_000d9fb8 + uVar5 * 4);
  }
  iVar3 = uVar4 + 1;
  iVar1 = uVar4 + 4;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  iVar1 = uVar4 * 0x16d + ((iVar1 >> 2) - iVar3 / 100) + iVar3 / 400;
  if ((((uVar4 & 3) == 0) &&
      (0x28f5c28 < (uVar4 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar4 * 0x40000000))) ||
     ((uVar4 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar4 * -0x70000000) < 0xa3d70b)) {
    return iVar1 + *(int *)(&DAT_000d9f88 + uVar5 * 4);
  }
  return iVar1 + *(int *)(&DAT_000d9fb8 + uVar5 * 4);
}
