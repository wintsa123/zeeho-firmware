// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002535c、LZCOUNT、FUN_0002f95c、FUN_00023cf4、FUN_00024d28，操作全局量 DAT_0003ef2c、DAT_0003e628，根据条件分支处理，包含循环遍历。
// 名称：FUN_000257f4
// 地址：0x257f4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000257f4(undefined4 param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;

  uVar12 = (uint)(param_3 - (int)param_2) >> 0xc;
  iVar13 = uVar12 - ((uint)param_2[(uVar12 - DAT_0003ef2c) * 3 + 8] >> 0xc);
  uVar12 = (param_2[(uVar12 - DAT_0003ef2c) * 3 + 8] & 0xfffU) >> 4;
  piVar15 = param_2 + iVar13 * 0x400;
  iVar14 = param_2[iVar13 * 0x400];
  iVar6 = (&DAT_0003e628)[uVar12 * 0x10];
  piVar10 = param_2;
  iVar13 = param_3;
  if (DAT_0003e3d4 != '\0') {
    FUN_0002535c(param_3,&DAT_0003e628 + uVar12 * 0x10);
  }
  iVar5 = ((*(uint *)(((param_3 - ((uint)piVar15 & ~DAT_0003ef20) >> 0xc) - DAT_0003ef2c) * 0xc +
                      ((uint)piVar15 & ~DAT_0003ef20) + 0x20) & 0xfff) >> 4) * 0x40;
  uVar7 = *(uint *)(&DAT_0003e630 + iVar5);
  bVar2 = (byte)uVar7;
  bVar3 = (byte)(uVar7 >> 8);
  bVar4 = (byte)(uVar7 >> 0x10);
  bVar1 = (byte)(uVar7 >> 0x18);
  uVar17 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1
                                   | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1)
                                 << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                   (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1
                                   | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1)
                                 << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                   (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1
                                   | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1)
                                 << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                   (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1
                                   | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1)
                                 << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
  if (uVar7 == 0) {
    uVar17 = 0xffffffff;
  }
  uVar7 = uVar7 >> (uVar17 & 0xff);
  uVar17 = (uint)((param_3 - (int)piVar15) - *(int *)(&DAT_0003e664 + iVar5)) >> (uVar17 & 0xff);
  if (uVar7 != 1) {
    if (uVar7 < 0x20) {
      uVar17 = *(int *)(&DAT_00035400 + (uVar7 - 3) * 4) * uVar17 >> 0x15;
    }
    else {
      uVar17 = FUN_0002f95c();
    }
  }
  iVar8 = *(int *)(&DAT_0003e63c + iVar5);
  uVar7 = uVar17 >> 5;
  uVar11 = 1;
  uVar9 = *(uint *)((int)piVar15 + uVar7 * 4 + iVar8);
  *(uint *)((int)piVar15 + uVar7 * 4 + iVar8) = 1 << (uVar17 & 0x1f) ^ uVar9;
  if (uVar9 == 0) {
    piVar10 = (int *)(&DAT_0003e640 + iVar5);
    for (; uVar11 < *(uint *)(&DAT_0003e644 + iVar5); uVar11 = uVar11 + 1) {
      iVar16 = (uVar7 >> 5) + piVar10[uVar11 + 2];
      uVar17 = *(uint *)((int)piVar15 + iVar16 * 4 + iVar8);
      *(uint *)((int)piVar15 + iVar16 * 4 + iVar8) = 1 << (uVar7 & 0x1f) ^ uVar17;
      if (uVar17 != 0) break;
      uVar7 = uVar7 >> 5;
    }
  }
  iVar5 = piVar15[2] + 1;
  piVar15[2] = iVar5;
  if (iVar5 == (&DAT_0003e638)[uVar12 * 0x10]) {
    if (piVar15 == *(int **)(iVar14 + 4)) {
      *(undefined4 *)(iVar14 + 4) = 0;
    }
    else if ((&DAT_0003e638)[(iVar14 - (*param_2 + 0xe0) >> 5) * -0x15555550] != 1) {
      FUN_00023cf4(iVar14,piVar15);
    }
    FUN_00024d28(param_1,param_2,piVar15,iVar14,iVar6,piVar10,iVar13);
  }
  else if ((iVar5 == 1) && (piVar15 != *(int **)(iVar14 + 4))) {
    FUN_00023f64(piVar15,iVar14);
  }
  uVar12 = *(uint *)(iVar14 + 0x28);
  *(uint *)(iVar14 + 0x28) = uVar12 + 1;
  *(uint *)(iVar14 + 0x2c) = *(int *)(iVar14 + 0x2c) + (uint)(0xfffffffe < uVar12);
  *(int *)(iVar14 + 0x18) = *(int *)(iVar14 + 0x18) - iVar6;
  return;
}
