// 功能：实现 findpitch：处理相关业务逻辑；调用 fix_sqrt、FUN_00019680，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：findpitch
// 地址：0x18378
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

int findpitch(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;

  piVar4 = pitchbufend;
  iVar12 = 0;
  iVar11 = 0;
  piVar10 = pitchbufend + -0x118;
  piVar16 = pitchbufend + -0xa0;
  piVar6 = piVar10;
  do {
    piVar7 = piVar6 + 2;
    iVar13 = *piVar6 >> 3;
    iVar12 = iVar13 * iVar13 + iVar12;
    iVar11 = iVar13 * (piVar6[0x78] >> 3) + iVar11;
    piVar6 = piVar7;
  } while (pitchbufend + -0x78 != piVar7);
  iVar13 = 2;
  if (iVar12 < 0x1f) {
    iVar12 = 0x1f;
  }
  uVar2 = fix_sqrt(iVar12);
  iVar3 = FUN_00019680(iVar11,uVar2);
  iVar11 = 0;
  piVar6 = piVar10;
  do {
    iVar5 = 2;
    iVar8 = 0;
    do {
      iVar1 = iVar5 + -0xa2;
      piVar7 = piVar6 + iVar5;
      iVar5 = iVar5 + 2;
      iVar8 = (*piVar7 >> 3) * (piVar4[iVar1] >> 3) + iVar8;
    } while (iVar5 != 0xa2);
    uVar2 = fix_sqrt(iVar12);
    iVar5 = FUN_00019680(iVar8,uVar2);
    if (iVar3 <= iVar5) {
      iVar3 = iVar5;
      iVar11 = iVar13;
    }
    iVar13 = iVar13 + 2;
    piVar6 = piVar6 + 2;
  } while (iVar13 != 0x52);
  iVar13 = iVar11 + 1;
  iVar12 = 0;
  uVar14 = iVar11 - 1U & ~((int)(iVar11 - 1U) >> 0x1f);
  if (0x4f < iVar13) {
    iVar13 = 0x50;
  }
  iVar11 = 0;
  piVar6 = piVar10 + (uVar14 - 1);
  piVar7 = piVar16;
  do {
    piVar9 = piVar7;
    piVar6 = piVar6 + 1;
    iVar3 = *piVar6;
    iVar12 = iVar3 * iVar3 + iVar12;
    iVar11 = *piVar9 * iVar3 + iVar11;
    piVar7 = piVar9 + 1;
  } while (piVar4 != piVar9 + 1);
  iVar3 = iVar12;
  if (iVar12 < 0xfa) {
    iVar3 = 0xfa;
  }
  uVar2 = fix_sqrt(iVar3);
  iVar11 = FUN_00019680(iVar11 * 0x1000,uVar2);
  piVar4 = piVar10 + (uVar14 - 1);
  uVar15 = uVar14;
  while (uVar14 = uVar14 + 1, (int)uVar14 <= iVar13) {
    piVar6 = piVar4 + 1;
    iVar3 = 0;
    iVar12 = piVar4[0xa1] * piVar4[0xa1] + (iVar12 - *piVar6 * *piVar6);
    piVar4 = piVar6;
    piVar10 = piVar16;
    do {
      iVar5 = *piVar10;
      bVar17 = piVar9 != piVar10;
      piVar4 = piVar4 + 1;
      piVar10 = piVar10 + 1;
      iVar3 = *piVar4 * iVar5 + iVar3;
    } while (bVar17);
    iVar5 = iVar12;
    if (iVar12 < 0xfa) {
      iVar5 = 0xfa;
    }
    uVar2 = fix_sqrt(iVar5);
    iVar3 = FUN_00019680(iVar3 * 0x1000,uVar2);
    piVar4 = piVar6;
    if (iVar11 < iVar3) {
      uVar15 = uVar14;
      iVar11 = iVar3;
    }
  }
  return 0x78 - uVar15;
}
