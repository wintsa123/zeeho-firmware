// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001183c，操作全局量 DAT_00039224、DAT_0003921c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000118a4
// 地址：0x118a4
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

int FUN_000118a4(byte *param_1,int param_2)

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
  DAT_00039224 = 0;
  bVar1 = false;
  iVar13 = 0;
  bVar2 = false;
  uVar4 = 0;
  DAT_0003921c = 0;
  DAT_00039218 = 0;
  DAT_00039220 = 0;
  bVar5 = false;
  iVar9 = DAT_00039210;
  iVar11 = DAT_00039214;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar12 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar12 >> 3) * 4 + 0x1b618) >> ((uVar12 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar2 = true;
      iVar11 = *(int *)(uVar6 * 4 + 0x1b6a4);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 5 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b698) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar2) {
        DAT_00039214 = iVar11;
      }
      if (bVar1) {
        DAT_00039224 = iVar13;
      }
      if (bVar3) {
        DAT_0003921c = iVar10;
      }
      DAT_00039220 = 1;
      DAT_00039210 = iVar9;
      DAT_00039218 = uVar4;
      goto LAB_000119ec;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar11 == 2)) && (0xa3 < pbVar8[-1])) {
      iVar7 = (pbVar8[-1] - 0xa4) * 0x9d + uVar12;
      if (uVar12 < 0xa1) {
        iVar7 = iVar7 + -0x40;
        if (iVar7 < 0) goto LAB_00011a82;
      }
      else {
        iVar7 = iVar7 + -0x62;
      }
      iVar13 = iVar13 + 1;
      if ((iVar7 < 0x1500) && (*(short *)(&DAT_0001bb36 + iVar7 * 2) < 0x200)) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
      bVar1 = true;
    }
LAB_00011a82:
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039210 = iVar9;
    DAT_00039218 = uVar4;
  }
  if (bVar2) {
    DAT_00039214 = iVar11;
  }
  if (bVar1) {
    DAT_00039224 = iVar13;
    if (bVar3) {
LAB_00011956:
      DAT_0003921c = iVar10;
    }
LAB_000119ec:
    if (0x40 < DAT_00039224) goto LAB_00011a04;
  }
  else if (bVar3) goto LAB_00011956;
  DAT_00039224 = 0;
  DAT_0003921c = 0;
LAB_00011a04:
  if (((DAT_00039220 == 0) && (0x40 < DAT_00039224)) &&
     (fVar14 = (float)FUN_0001183c(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039220;
}
