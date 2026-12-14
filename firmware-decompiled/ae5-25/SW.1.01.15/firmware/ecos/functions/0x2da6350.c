// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da59ea、FUN_ram_02e6869e、FUN_ram_02e46894、FUN_ram_02e4671e、FUN_ram_02d10b6c，使用字符串 "[VC1]Frame Buffer No %d Error !!! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da6350
// 地址：0x2da6350
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da6350(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;
  byte local_d9;
  int local_d8;
  undefined4 local_d4;
  int local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 local_c4;

  iVar6 = *(int *)(param_1 + 0x1d0);
  iVar7 = *(int *)(param_1 + 0x308);
  uVar5 = (uint)*(byte *)(iVar6 + 0x2d2cf);
  local_d9 = 0;
  *(undefined2 *)(iVar6 + 0x2d9dc) = *(undefined2 *)(unaff_gp + uVar5 * 0xe + 0x19edc);
  iVar8 = iVar6 + 0x2da88;
  for (iVar9 = 0; iVar9 < (int)(uint)*(ushort *)(iVar6 + 0x2d9dc); iVar9 = iVar9 + 1) {
    iVar1 = FUN_ram_02da59ea(uVar5,1,iVar9,iVar8 + -0xa8,iVar8 + -0x54);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("[VC1]Frame Buffer No %d Error !!!\n",iVar9);
    }
    FUN_ram_02da59ea(uVar5,2,iVar9,iVar8,iVar8 + 0x54);
    iVar8 = iVar8 + 4;
  }
  iVar9 = *(int *)(iVar7 + 0x378);
  piVar2 = (int *)(iVar6 + 0x2fc78);
  iVar8 = iVar9 + 0x400;
  do {
    *piVar2 = iVar9;
    piVar2 = piVar2 + 1;
    iVar9 = iVar9 + 8;
  } while (iVar9 != iVar8);
  FUN_ram_02e46894(0xc);
  FUN_ram_02e4671e(0xc,2,iVar6 + 0x2fc78,&local_d9,1);
  *(uint *)(iVar6 + 0x30078) = (uint)local_d9;
  *(uint *)(iVar6 + 0x3007c) = local_d9 + 1;
  uVar4 = (uint)*(ushort *)(iVar6 + 0x2d9dc);
  iVar8 = *(int *)(iVar7 + 0x37c);
  *(uint *)(unaff_gp + -0x1dfb4 + uVar5 * 4) = uVar4;
  for (iVar7 = 0; iVar7 < (int)uVar4; iVar7 = iVar7 + 1) {
    iVar9 = uVar5 * 0x2a + iVar7;
    *(int *)(unaff_gp + 0x1ccb8 + iVar9 * 4) = iVar8;
    *(int *)(unaff_gp + 0x1cf58 + iVar9 * 4) = iVar8 + 0x48;
    iVar8 = iVar8 + 0x90;
  }
  *(undefined4 *)(iVar6 + 0x2fc18) = 0x12000;
  piVar2 = (int *)(unaff_gp + 0x1ccb8 + uVar5 * 0xa8);
  FUN_ram_02d10b6c(*piVar2 << 10 | 0x40000000,0,uVar4 * 0x24000);
  local_d8 = *piVar2;
  puVar3 = (undefined4 *)(unaff_gp + 0x1cf58 + uVar5 * 0xa8);
  local_d4 = *puVar3;
  local_d0 = piVar2[1];
  local_cc = puVar3[1];
  local_c8 = piVar2[2];
  local_c4 = puVar3[2];
  FUN_ram_02e46894(6);
  FUN_ram_02e4671e(6,6,&local_d8,&local_d9,1);
  *(byte *)(unaff_gp + -0x1dfc0 + uVar5) = local_d9;
  puVar3 = (undefined4 *)(unaff_gp + 0x1d0a8 + uVar5 * 0x18);
  *puVar3 = 0;
  puVar3[2] = 1;
  puVar3[4] = 2;
  puVar3[1] = 0xffffffff;
  puVar3[3] = 0xffffffff;
  puVar3[5] = 0xffffffff;
  iVar7 = 3;
  iVar6 = *(int *)(unaff_gp + -0x1dfb4 + uVar5 * 4);
  iVar8 = unaff_gp + -0x1dfcc;
  while ((iVar7 < iVar6 &&
         ((*(int *)(iVar8 + uVar5 * 4) + 1) % iVar6 != *(int *)(unaff_gp + -0x1dfbc + uVar5 * 4))))
  {
    *(int *)(unaff_gp + 0x1cb68 + (*(int *)(iVar8 + uVar5 * 4) + uVar5 * 0x2a) * 4) = iVar7;
    iVar7 = iVar7 + 1;
    *(int *)(iVar8 + uVar5 * 4) = (*(int *)(iVar8 + uVar5 * 4) + 1) % iVar6;
  }
  return;
}
