// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4c896，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02d4dd88
// 地址：0x2d4dd88
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02d4dd88(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int unaff_gp;

  puVar7 = *(undefined4 **)(unaff_gp + -0x25c8);
  bVar4 = false;
  for (uVar6 = 0; uVar6 != *(byte *)*puVar7; uVar6 = uVar6 + 1) {
    if (((int)(uint)*(byte *)((int)puVar7 + (int)uVar6 / 8 + 0x18) >> ((int)uVar6 % 8 & 0x1fU) & 1U)
        == 0) {
      bVar4 = true;
    }
  }
  if (!bVar4) {
    FUN_ram_02d4c896();
  }
  iVar5 = _DAT_ram_9c000600 % (int)(uint)*(byte *)*puVar7 + 1;
  uVar6 = 0;
  do {
    iVar5 = iVar5 + -1;
    do {
      uVar6 = uVar6 + 1;
      if ((int)(uint)*(byte *)*puVar7 < (int)uVar6) {
        uVar6 = 1;
      }
      iVar3 = (uVar6 & 0xff) - 1;
      iVar2 = iVar3 / 8;
      uVar8 = iVar3 % 8;
      bVar1 = *(byte *)((int)puVar7 + iVar2 + 0x18);
    } while (((int)(uint)bVar1 >> (uVar8 & 0x1f) & 1U) != 0);
  } while (0 < iVar5);
  *(byte *)((int)puVar7 + iVar2 + 0x18) = bVar1 | (byte)(1 << (uVar8 & 0x1f));
  return uVar6 & 0xff;
}
