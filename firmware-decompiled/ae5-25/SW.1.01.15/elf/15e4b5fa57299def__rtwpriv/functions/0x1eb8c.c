// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eb40、FUN_0001e5a8、FUN_0000a172、CARRY4、FUN_0000a2b6，操作全局量 DAT_0003ef3c、DAT_0003ef20，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001eb8c
// 地址：0x1eb8c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001eb8c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;

  FUN_0001eb40();
  puVar8 = param_1 + 8;
  iVar9 = 0;
  do {
    FUN_0001e5a8(puVar8,iVar9,0,param_1);
    if (*puVar8 != 0 || puVar8[1] != 0) {
      iVar6 = param_1[4] + iVar9 * 0x60 + 0xe0;
      FUN_0000a172(iVar6);
      uVar1 = *(uint *)(iVar6 + 0x30);
      uVar4 = *puVar8;
      uVar5 = puVar8[1];
      *(uint *)(iVar6 + 0x30) = uVar4 + uVar1;
      *(uint *)(iVar6 + 0x34) = uVar5 + *(int *)(iVar6 + 0x34) + (uint)CARRY4(uVar4,uVar1);
      FUN_0000a2b6(iVar6);
    }
    iVar9 = iVar9 + 1;
    puVar8 = puVar8 + 6;
  } while (iVar9 != 0x1f);
  puVar8 = param_1 + 0xc2;
  for (uVar1 = 0x1f; uVar1 < DAT_0003ef3c; uVar1 = uVar1 + 1) {
    FUN_0001e740(puVar8,uVar1,0,param_1);
    if (puVar8[1] != 0 || *puVar8 != 0) {
      iVar6 = param_1[4];
      FUN_0000a172(iVar6 + 8);
      uVar5 = *puVar8;
      uVar7 = puVar8[1];
      uVar4 = *(uint *)(iVar6 + 0x48);
      *(uint *)(iVar6 + 0x48) = uVar5 + uVar4;
      *(uint *)(iVar6 + 0x4c) = uVar7 + *(int *)(iVar6 + 0x4c) + (uint)CARRY4(uVar5,uVar4);
      iVar9 = *(int *)(iVar6 + 0x70) + (uVar1 + 0x7ffffe1) * 0x20;
      uVar5 = *puVar8;
      uVar7 = puVar8[1];
      uVar4 = *(uint *)(iVar9 + 0x10);
      *(uint *)(iVar9 + 0x10) = uVar5 + uVar4;
      *(uint *)(iVar9 + 0x14) = uVar7 + *(int *)(iVar9 + 0x14) + (uint)CARRY4(uVar5,uVar4);
      FUN_0000a2b6(iVar6 + 8);
    }
    puVar8 = puVar8 + 6;
  }
  puVar3 = (undefined4 *)((uint)param_1 & ~DAT_0003ef20);
  uVar5 = (uint)((int)param_1 - (int)puVar3) >> 0xc;
  iVar9 = uVar5 - DAT_0003ef2c;
  uVar1 = puVar3[iVar9 * 3 + 8];
  uVar4 = (uVar1 & 0xfff) >> 4;
  if (uVar4 == 0xff) {
    uVar4 = uVar1 & 0xfffff000;
  }
  else {
    uVar4 = *(uint *)(&DAT_00035180 + uVar4 * 4);
  }
  if (uVar4 < 0xe01) {
    FUN_000259c0(*puVar3,puVar3,param_1,uVar5,puVar3 + iVar9 * 3 + 6);
    return;
  }
  if (DAT_0003ef50 < uVar4) {
    if (puVar3 == param_1) {
      FUN_0002f14c(puVar3);
      return;
    }
    uVar2 = *puVar3;
    if ((uVar1 & 2) == 0) {
      FUN_00025a10(uVar2,puVar3,param_1);
      return;
    }
  }
  else {
    uVar2 = *puVar3;
  }
  FUN_00025ad0(uVar2,puVar3,param_1);
  return;
}
