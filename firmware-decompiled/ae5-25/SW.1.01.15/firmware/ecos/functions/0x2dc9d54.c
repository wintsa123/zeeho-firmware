// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4146，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc9d54
// 地址：0x2dc9d54
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc9d54(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int unaff_gp;

  uVar7 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x28) + 0x1d4) + 0x2d2cf);
  uVar1 = FUN_ram_02da4146(uVar7,1);
  iVar3 = unaff_gp + 0x1b0b8 + uVar7 * 0x468;
  puVar8 = (uint *)(iVar3 + 0xc0);
  for (uVar6 = 0; uVar6 != uVar1; uVar6 = uVar6 + 1) {
    uVar4 = *puVar8;
    uVar5 = 1 << (uVar6 & 0x1f);
    if (((uVar5 & uVar4) == 0) && ((*(uint *)(iVar3 + 200) & uVar5) == 0)) {
      *puVar8 = uVar4 | uVar5;
    }
  }
  iVar3 = unaff_gp + uVar7 * 0x468;
  uVar1 = 0;
  iVar2 = 0;
  do {
    if ((1 << (uVar1 & 0x1f) &
        *(uint *)(iVar3 + 0x1b178) & *(uint *)(iVar3 + 0x1b17c) & ~*(uint *)(iVar3 + 0x1b180)) != 0)
    {
      iVar2 = iVar2 + 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x20);
  return iVar2;
}
