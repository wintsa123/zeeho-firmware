// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012344，操作全局量 DAT_00039284、DAT_0003927c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000123b0
// 地址：0x123b0
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

int FUN_000123b0(byte *param_1,int param_2)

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
  DAT_00039284 = 0;
  bVar1 = false;
  iVar13 = 0;
  bVar2 = false;
  uVar4 = 0;
  DAT_0003927c = 0;
  DAT_00039278 = 0;
  DAT_00039280 = 0;
  bVar5 = false;
  iVar9 = DAT_00039270;
  iVar11 = DAT_00039274;
  for (pbVar8 = param_1; pbVar8 != param_1 + param_2; pbVar8 = pbVar8 + 1) {
    uVar12 = (uint)*pbVar8;
    uVar6 = *(uint *)(((int)uVar12 >> 3) * 4 + 0x1b8cc) >> ((uVar12 & 7) << 2) & 0xf;
    if (uVar4 == 0) {
      bVar2 = true;
      iVar11 = *(int *)(uVar6 * 4 + 0x1b8b0);
      iVar9 = 0;
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar4 * 7 + uVar6;
    uVar4 = *(uint *)((uVar6 >> 3) * 4 + 0x1b94c) >> ((uVar6 & 7) << 2) & 0xf;
    if (uVar4 == 2) {
      if (bVar2) {
        DAT_00039274 = iVar11;
      }
      if (bVar1) {
        DAT_00039284 = iVar13;
      }
      if (bVar3) {
        DAT_0003927c = iVar10;
      }
      DAT_00039280 = 1;
      DAT_00039270 = iVar9;
      DAT_00039278 = uVar4;
      goto LAB_000124f8;
    }
    if ((((uVar4 == 0) && (pbVar8 != param_1)) && (iVar11 == 2)) &&
       ((0xaf < pbVar8[-1] && (0xa0 < uVar12)))) {
      iVar13 = iVar13 + 1;
      iVar7 = (pbVar8[-1] - 0xb0) * 0x5e + uVar12 + -0xa1;
      if ((iVar7 < 0xeb0) && (*(short *)(&DAT_000243b6 + iVar7 * 2) < 0x200)) {
        iVar10 = iVar10 + 1;
        bVar3 = true;
      }
      bVar1 = true;
    }
    bVar5 = true;
  }
  if (bVar5) {
    DAT_00039270 = iVar9;
    DAT_00039278 = uVar4;
  }
  if (bVar2) {
    DAT_00039274 = iVar11;
  }
  if (bVar1) {
    DAT_00039284 = iVar13;
    if (bVar3) {
LAB_00012462:
      DAT_0003927c = iVar10;
    }
LAB_000124f8:
    if (0x40 < DAT_00039284) goto LAB_00012510;
  }
  else if (bVar3) goto LAB_00012462;
  DAT_00039284 = 0;
  DAT_0003927c = 0;
LAB_00012510:
  if (((DAT_00039280 == 0) && (0x40 < DAT_00039284)) &&
     (fVar14 = (float)FUN_00012344(), 0.95 < fVar14)) {
    *extraout_r1 = 1;
  }
  return DAT_00039280;
}
