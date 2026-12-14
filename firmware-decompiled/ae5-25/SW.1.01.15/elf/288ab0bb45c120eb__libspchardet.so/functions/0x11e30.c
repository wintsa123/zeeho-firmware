// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011dc8，操作全局量 DAT_00039254、DAT_0003924c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011e30
// 地址：0x11e30
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

int FUN_00011e30(byte *param_1,int param_2)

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
  uint uVar12;
  int iVar13;
  float fVar14;

  bVar3 = false;
  iVar10 = 0;
  DAT_00039254 = 0;
  bVar1 = false;
  iVar13 = 0;
  bVar2 = false;
  uVar4 = 0;
  DAT_0003924c = 0;
  DAT_00039248 = 0;
  DAT_00039250 = 0;
  bVar5 = false;
  iVar9 = DAT_00039240;
  iVar11 = DAT_00039244;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar12 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar12 >> 3) * 4 + 0x1b774) >> ((uVar12 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar2 = true;
      iVar11 = *(int *)(uVar6 * 4 + 0x1b764);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 4 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b7f4) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar2) {
        DAT_00039244 = iVar11;
      }
      if (bVar1) {
        DAT_00039254 = iVar13;
      }
      if (bVar3) {
        DAT_0003924c = iVar10;
      }
      DAT_00039250 = 1;
      DAT_00039240 = iVar9;
      DAT_00039248 = uVar4;
      goto LAB_00011f78;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar11 == 2)) &&
       ((0xaf < pbVar8[-1] && (iVar7 = (pbVar8[-1] - 0xb0) * 0x5e + uVar12 + -0xa1, -1 < iVar7)))) {
      iVar13 = iVar13 + 1;
      if ((iVar7 < 0x930) && (*(short *)(&DAT_00020756 + iVar7 * 2) < 0x200)) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
      bVar1 = true;
    }
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039240 = iVar9;
    DAT_00039248 = uVar4;
  }
  if (bVar2) {
    DAT_00039244 = iVar11;
  }
  if (bVar1) {
    DAT_00039254 = iVar13;
    if (bVar3) {
LAB_00011ee2:
      DAT_0003924c = iVar10;
    }
LAB_00011f78:
    if (0x40 < DAT_00039254) goto LAB_00011f90;
  }
  else if (bVar3) goto LAB_00011ee2;
  DAT_00039254 = 0;
  DAT_0003924c = 0;
LAB_00011f90:
  if (((DAT_00039250 == 0) && (0x40 < DAT_00039254)) &&
     (fVar14 = (float)FUN_00011dc8(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039250;
}
