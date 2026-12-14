// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0x7ffff、0x7fffffff。
// 名称：FUN_0031b810
// 地址：0x31b810
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031b810(short *param_1,short *param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  short *psVar12;

  iVar6 = 2;
  iVar11 = (int)(param_3 + 1) >> 1;
  sVar9 = *param_1 - (short)(param_1[iVar11] * 3 + 2 >> 2);
  *param_2 = sVar9;
  if ((int)param_3 < 4) {
    iVar7 = 1;
    iVar10 = 4;
    psVar8 = param_2;
  }
  else {
    iVar7 = (int)param_3 >> 1;
    if (iVar7 < 4) {
      iVar6 = 1;
    }
    else {
      iVar6 = 1;
      psVar8 = (short *)((param_3 + 1 & 0xfffffffe) + (int)param_1);
      psVar12 = param_2;
      do {
        sVar1 = param_1[iVar6];
        sVar3 = (short)((((int)*psVar8 + (int)psVar8[1]) * 3 + 4U & 0x7ffff) >> 3);
        psVar12[2] = sVar1 - sVar3;
        psVar12[1] = sVar3 + ((*psVar8 - sVar9) - sVar1);
        sVar2 = param_1[iVar6 + 1];
        iVar6 = iVar6 + 2;
        sVar4 = (short)((((int)psVar8[2] + (int)psVar8[1]) * 3 + 4U & 0x7ffff) >> 3);
        sVar9 = sVar2 - sVar4;
        psVar12[4] = sVar9;
        psVar12[3] = (sVar3 - sVar1) + sVar4 + (psVar8[1] - sVar2);
        psVar8 = psVar8 + 2;
        psVar12 = psVar12 + 4;
      } while (iVar6 != (iVar7 - 4U & 0xfffffffe) + 3);
    }
    psVar8 = param_1 + iVar11 + iVar6 + 0x7fffffff;
    psVar12 = param_1 + iVar6;
    do {
      sVar9 = *psVar12;
      sVar1 = (short)((((int)psVar8[1] + (int)*psVar8) * 3 + 4U & 0x7ffff) >> 3);
      param_2[iVar6 * 2] = sVar9 - sVar1;
      param_2[iVar6 * 2 + -1] = ((*psVar8 - param_2[iVar6 * 2 + -2]) - sVar9) + sVar1;
      iVar6 = iVar6 + 1;
      psVar8 = psVar8 + 1;
      psVar12 = psVar12 + 1;
    } while (iVar6 < iVar7);
    iVar6 = (iVar7 + 0x3fffffff) * 4;
    iVar10 = iVar6 + 4;
    iVar6 = iVar6 + 2;
    psVar8 = param_2 + (iVar7 + 0x3fffffff) * 2;
  }
  if ((param_3 & 1) == 0) {
    *(short *)((int)param_2 + iVar6) = param_1[iVar7 + iVar11 + 0x7fffffff] + *psVar8 * -2;
  }
  else {
    iVar11 = iVar11 + iVar7 + 0x7fffffff;
    sVar9 = param_1[iVar7];
    sVar1 = (short)((param_1[iVar11] * 3 + 2U & 0x3ffff) >> 2);
    *(short *)((int)param_2 + iVar10) = sVar9 - sVar1;
    *(short *)((int)param_2 + iVar6) = sVar1 + (param_1[iVar11] - (sVar9 + *psVar8));
  }
  sVar9 = *param_2 + (short)((int)param_2[1] + *param_2 * 2 + 4 >> 3);
  iVar11 = (int)sVar9;
  *param_1 = sVar9;
  if ((int)(param_3 - 1) < 3) {
    iVar6 = 2;
    iVar11 = 2;
    psVar8 = param_1;
  }
  else {
    if ((int)param_3 < 8) {
      iVar6 = 2;
    }
    else {
      iVar6 = 2;
      psVar8 = param_2;
      psVar12 = param_1;
      do {
        iVar6 = iVar6 + 4;
        sVar1 = psVar8[2] + (short)((int)psVar8[1] + psVar8[2] * 4 + (int)psVar8[3] + 8 >> 4);
        psVar12[2] = sVar1;
        psVar12[1] = psVar8[1] + (short)((iVar11 + sVar1) * 3 >> 1);
        sVar9 = psVar8[4];
        sVar9 = sVar9 + (short)((int)psVar8[3] + sVar9 * 4 + (int)psVar8[5] + 8 >> 4);
        iVar11 = (int)sVar9;
        psVar12[4] = sVar9;
        psVar12[3] = psVar8[3] + (short)((sVar1 + iVar11) * 3 >> 1);
        psVar8 = psVar8 + 4;
        psVar12 = psVar12 + 4;
      } while (iVar6 != (param_3 - 8 & 0xfffffffc) + 6);
    }
    do {
      sVar9 = param_2[iVar6] +
              (short)((int)param_2[iVar6 + 1] + (int)param_2[iVar6 + -1] + param_2[iVar6] * 4 + 8 >>
                     4);
      param_1[iVar6] = sVar9;
      param_1[iVar6 + -1] =
           param_2[iVar6 + -1] + (short)(((int)sVar9 + (int)param_1[iVar6 + -2]) * 3 >> 1);
      iVar6 = iVar6 + 2;
    } while (iVar6 < (int)(param_3 - 1));
    uVar5 = param_3 - 4 & 0xfffffffe;
    iVar11 = uVar5 + 4;
    iVar6 = (uVar5 + 0x80000003) * 2;
    psVar8 = param_1 + uVar5 + 0x80000002;
  }
  if ((param_3 & 1) == 0) {
    *(short *)((int)param_1 + iVar6) = *psVar8 * 3 + *(short *)((int)param_2 + iVar6);
    return;
  }
  sVar9 = param_2[iVar11] +
          (short)((int)*(short *)((int)param_2 + iVar6) + param_2[iVar11] * 2 + 4 >> 3);
  param_1[iVar11] = sVar9;
  *(short *)((int)param_1 + iVar6) =
       *(short *)((int)param_2 + iVar6) + (short)(((int)sVar9 + (int)*psVar8) * 3 >> 1);
  return;
}
