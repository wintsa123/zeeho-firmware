// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012088，操作全局量 DAT_0003926c、DAT_00039264，根据条件分支处理，包含循环遍历。
// 名称：FUN_000120f0
// 地址：0x120f0
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

int FUN_000120f0(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *extraout_r1;
  bool bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;

  bVar3 = false;
  iVar10 = 0;
  DAT_0003926c = 0;
  bVar2 = false;
  iVar11 = 0;
  bVar1 = false;
  uVar4 = 0;
  DAT_00039264 = 0;
  DAT_00039260 = 0;
  DAT_00039268 = 0;
  bVar5 = false;
  iVar9 = DAT_00039258;
  iVar12 = DAT_0003925c;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar13 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar13 >> 3) * 4 + 0x1b818) >> ((uVar13 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar1 = true;
      iVar12 = *(int *)(uVar6 * 4 + 0x1b7fc);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 7 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b898) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar1) {
        DAT_0003925c = iVar12;
      }
      if (bVar2) {
        DAT_0003926c = iVar11;
      }
      if (bVar3) {
        DAT_00039264 = iVar10;
      }
      DAT_00039268 = 1;
      DAT_00039258 = iVar9;
      DAT_00039260 = uVar4;
      goto LAB_0001223a;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar12 == 2)) &&
       ((0xc3 < pbVar8[-1] && (iVar7 = (pbVar8[-1] - 0xc4) * 0x5e + uVar13 + -0xa1, -1 < iVar7)))) {
      iVar11 = iVar11 + 1;
      bVar2 = true;
      if (*(short *)(&DAT_000219b6 + iVar7 * 2) < 0x200) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
    }
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039258 = iVar9;
    DAT_00039260 = uVar4;
  }
  if (bVar1) {
    DAT_0003925c = iVar12;
  }
  if (bVar2) {
    DAT_0003926c = iVar11;
    if (bVar3) {
LAB_000121a2:
      DAT_00039264 = iVar10;
    }
LAB_0001223a:
    if (0x40 < DAT_0003926c) goto LAB_00012252;
  }
  else if (bVar3) goto LAB_000121a2;
  DAT_0003926c = 0;
  DAT_00039264 = 0;
LAB_00012252:
  if (((DAT_00039268 == 0) && (0x40 < DAT_0003926c)) &&
     (fVar14 = (float)FUN_00012088(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039268;
}
