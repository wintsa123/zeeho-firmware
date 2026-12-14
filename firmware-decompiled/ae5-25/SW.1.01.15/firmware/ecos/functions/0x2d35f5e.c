// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d35664，使用字符串 "assertion failed: n>0"，并访问全局量 LAB_ram_02d35fb6，根据条件分支处理。
// 名称：FUN_ram_02d35f5e
// 地址：0x2d35f5e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d35f5e(short *param_1,uint *param_2,int param_3,int param_4,int param_5,uint param_6,
                    undefined4 param_7)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int extraout_a2;
  int extraout_a3;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  short *psVar12;
  short sStack_32;

  iVar3 = param_6 * 2;
  iVar7 = -(iVar3 + 8U & 0xfffffff8);
  if ((int)param_6 < 1) {
    pcVar4 = "assertion failed: n>0";
    uVar8 = 0xe4;
  }
  else {
    if (-1 < param_4) goto LAB_ram_02d35fb6;
    pcVar4 = "assertion failed: overlap>=0";
    uVar8 = 0xe5;
  }
  iVar3 = FUN_ram_02d31168(pcVar4,"celt/celt_lpc.c",uVar8);
  param_3 = extraout_a2;
  param_4 = extraout_a3;
LAB_ram_02d35fb6:
  if (param_4 != 0) {
    uVar11 = 0;
    do {
      *(short *)((int)register0x0000007c + uVar11 * 2 + iVar7 + -0x30) = param_1[uVar11];
      uVar11 = uVar11 + 1;
    } while (uVar11 != param_6);
    psVar12 = (short *)((int)param_1 + iVar3 + -2);
    iVar10 = 0;
    puVar5 = (undefined2 *)((int)&sStack_32 + iVar3 + -2 + iVar7 + 2);
    do {
      iVar3 = (int)*(short *)(param_3 + iVar10 * 2);
      *(short *)((int)register0x0000007c + iVar10 * 2 + iVar7 + -0x30) =
           (short)(param_1[iVar10] * iVar3 >> 0xf);
      sVar1 = *psVar12;
      psVar12 = psVar12 + -1;
      iVar10 = iVar10 + 1;
      *puVar5 = (short)(iVar3 * sVar1 >> 0xf);
      puVar5 = puVar5 + -1;
    } while (iVar10 < param_4);
    param_1 = (short *)((int)register0x0000007c + iVar7 + -0x30);
  }
  uVar11 = param_6 * 0x80 + 1;
  bVar2 = (param_6 & 1) != 0;
  if (bVar2) {
    uVar11 = uVar11 + ((int)*param_1 * (int)*param_1 >> 9);
  }
  uVar6 = (uint)bVar2;
  psVar12 = param_1 + uVar6;
  for (; (int)uVar6 < (int)param_6; uVar6 = uVar6 + 2) {
    uVar11 = uVar11 + ((int)*psVar12 * (int)*psVar12 >> 9) +
             ((int)psVar12[1] * (int)psVar12[1] >> 9);
    psVar12 = psVar12 + 2;
  }
  iVar3 = 0;
  for (; (uVar11 & 0x80000000) == 0; uVar11 = uVar11 << 1 | 1) {
    iVar3 = iVar3 + 1;
  }
  uVar11 = (0xb - iVar3) / 2;
  if ((int)uVar11 < 1) {
    uVar11 = 0;
  }
  else {
    uVar6 = 0;
    do {
      *(short *)((int)register0x0000007c + uVar6 * 2 + iVar7 + -0x30) =
           (short)((int)param_1[uVar6] + ((1 << (uVar11 & 0x1f)) >> 1) >> (uVar11 & 0x1f));
      uVar6 = uVar6 + 1;
    } while (uVar6 != param_6);
    param_1 = (short *)((int)register0x0000007c + iVar7 + -0x30);
  }
  FUN_ram_02d35664(param_1,param_1,param_2,param_6 - param_5,param_5 + 1,param_7);
  puVar9 = param_2;
  for (iVar7 = 0; iVar7 <= param_5; iVar7 = iVar7 + 1) {
    iVar3 = 0;
    for (iVar10 = iVar7 + (param_6 - param_5); iVar10 < (int)param_6; iVar10 = iVar10 + 1) {
      iVar3 = iVar3 + (int)param_1[iVar10] * (int)param_1[iVar10 - iVar7];
    }
    *puVar9 = iVar3 + *puVar9;
    puVar9 = puVar9 + 1;
  }
  iVar7 = uVar11 * 2;
  if (iVar7 == 0) {
    *param_2 = *param_2 + 1;
  }
  uVar11 = *param_2;
  if ((int)uVar11 < 0x10000000) {
    iVar3 = 0;
    for (; (uVar11 & 0x80000000) == 0; uVar11 = uVar11 << 1 | 1) {
      iVar3 = iVar3 + 1;
    }
    for (iVar10 = 0; iVar10 <= param_5; iVar10 = iVar10 + 1) {
      *param_2 = *param_2 << (iVar3 - 3U & 0x1f);
      param_2 = param_2 + 1;
    }
    iVar7 = iVar7 - (iVar3 - 3U);
  }
  else if (0x1fffffff < (int)uVar11) {
    iVar3 = 2;
    if ((int)uVar11 < 0x40000000) {
      iVar3 = 1;
    }
    for (iVar10 = 0; iVar10 <= param_5; iVar10 = iVar10 + 1) {
      *param_2 = (int)*param_2 >> iVar3;
      param_2 = param_2 + 1;
    }
    iVar7 = iVar7 + iVar3;
  }
  return iVar7;
}
