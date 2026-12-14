// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029f60，操作全局量 LAB_00028f0c、LAB_00028f7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028db4
// 地址：0x28db4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00028db4(short *param_1,short *param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  short *psVar12;
  int iVar13;

  iVar8 = param_3 + 0x7fffffff;
  psVar12 = param_1 + iVar8;
  iVar1 = 0x14;
  do {
    iVar13 = (int)*param_2;
    iVar3 = *param_1 - iVar13;
    if (param_3 < 2) {
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
      iVar6 = 1;
      iVar9 = (int)*param_1;
      psVar2 = param_2;
      psVar4 = param_1;
      do {
        psVar2 = psVar2 + 1;
        psVar4 = psVar4 + 1;
        iVar9 = (int)*psVar4 - (*psVar2 + iVar9);
        if (iVar9 < iVar3) {
          iVar3 = iVar9;
          iVar11 = iVar6;
        }
        iVar6 = iVar6 + 1;
        iVar9 = (int)*psVar4;
      } while (param_3 != iVar6);
    }
    sVar7 = param_2[param_3 + -0x80000000];
    iVar9 = (int)sVar7;
    iVar6 = 0x8000 - (*psVar12 + iVar9);
    if (iVar6 < iVar3) {
      iVar11 = param_3;
      iVar3 = iVar6;
    }
    if (-1 < iVar3) {
      return;
    }
    if (iVar11 == 0) {
      *param_1 = *param_2;
    }
    else if (iVar11 == param_3) {
      *psVar12 = -0x8000 - sVar7;
    }
    else {
      if (iVar11 < 1) {
        iVar6 = (int)param_2[iVar11] >> 1;
        iVar3 = iVar6;
        if (iVar11 < param_3) goto LAB_00028f0c;
        iVar13 = 0x8000 - iVar6;
LAB_00028f7c:
        psVar2 = param_1 + iVar11 + -1;
        iVar9 = ((int)param_1[iVar11] + (int)param_1[iVar11 + -1] & 1U) +
                ((int)param_1[iVar11] + (int)param_1[iVar11 + -1] >> 1);
        if (iVar13 < iVar9) {
LAB_00028fa6:
          sVar10 = (short)iVar3;
          sVar7 = (short)iVar13;
        }
        else {
          if (iVar9 < iVar6) goto LAB_00028f48;
LAB_00028f9e:
          sVar10 = (short)iVar3;
          sVar7 = (short)iVar9;
        }
      }
      else {
        iVar6 = 0;
        for (psVar2 = param_2 + 1; iVar6 = iVar6 + iVar13, param_2 + iVar11 != psVar2;
            psVar2 = psVar2 + 1) {
          iVar13 = (int)*psVar2;
        }
        iVar3 = (int)param_2[iVar11] >> 1;
        iVar6 = iVar6 + iVar3;
        if (iVar11 < param_3) {
LAB_00028f0c:
          iVar13 = 0x8000;
          psVar2 = param_2 + param_3 + -0x80000000;
          while (iVar13 = iVar13 - iVar9, param_2 + 1 + iVar11 != psVar2) {
            psVar2 = psVar2 + -1;
            iVar9 = (int)*psVar2;
          }
        }
        else {
          iVar13 = 0x8000;
        }
        iVar13 = iVar13 - iVar3;
        if (iVar6 <= iVar13) goto LAB_00028f7c;
        psVar2 = param_1 + iVar11 + -1;
        iVar9 = ((int)param_1[iVar11] + (int)param_1[iVar11 + -1] & 1U) +
                ((int)param_1[iVar11] + (int)param_1[iVar11 + -1] >> 1);
        if (iVar9 <= iVar6) {
          if (iVar13 <= iVar9) goto LAB_00028f9e;
          goto LAB_00028fa6;
        }
LAB_00028f48:
        sVar10 = (short)iVar3;
        sVar7 = (short)iVar6;
      }
      *psVar2 = sVar7 - sVar10;
      param_1[iVar11] = (sVar7 - sVar10) + param_2[iVar11];
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      FUN_00029f60(param_1,param_3);
      iVar1 = (int)*param_1;
      if ((int)*param_1 < (int)*param_2) {
        iVar1 = (int)*param_2;
      }
      *param_1 = (short)iVar1;
      if (param_3 < 2) {
        iVar1 = 0x8000 - param_2[param_3 + -0x80000000];
        if ((int)param_1[iVar8] <= 0x8000 - param_2[param_3 + -0x80000000]) {
          iVar1 = (int)param_1[iVar8];
        }
        param_1[iVar8] = (short)iVar1;
      }
      else {
        psVar2 = param_2;
        psVar4 = param_1 + 1;
        do {
          psVar2 = psVar2 + 1;
          iVar3 = iVar1 + *psVar2;
          if (iVar1 + *psVar2 < (int)*psVar4) {
            iVar3 = (int)*psVar4;
          }
          iVar1 = (int)(short)iVar3;
          psVar5 = psVar4 + 1;
          *psVar4 = (short)iVar3;
          psVar4 = psVar5;
        } while (param_1 + param_3 + -0x80000000 != psVar5);
        iVar3 = param_3 + -2;
        psVar2 = param_2 + param_3 + -0x80000000;
        iVar1 = 0x8000 - param_2[param_3 + -0x80000000];
        if ((int)param_1[iVar8] <= 0x8000 - param_2[param_3 + -0x80000000]) {
          iVar1 = (int)param_1[iVar8];
        }
        param_1[iVar8] = (short)iVar1;
        do {
          psVar4 = psVar12 + -1;
          iVar3 = iVar3 + -1;
          psVar2 = psVar2 + -1;
          iVar1 = (int)*psVar12 - (int)*psVar2;
          if ((int)*psVar4 <= (int)*psVar12 - (int)*psVar2) {
            iVar1 = (int)*psVar4;
          }
          *psVar4 = (short)iVar1;
          psVar12 = psVar4;
        } while (iVar3 != -1);
      }
      return;
    }
  } while( true );
}
