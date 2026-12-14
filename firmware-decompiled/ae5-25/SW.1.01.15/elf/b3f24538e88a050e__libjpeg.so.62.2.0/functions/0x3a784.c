// 功能：实现 jpeg_idct_4x4：处理相关业务逻辑；操作全局量 LAB_0003a846、LAB_0003a834，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_idct_4x4
// 地址：0x3a784
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_4x4(int param_1,int param_2,short *param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int aiStack_a8 [16];
  int local_68 [8];
  int local_48 [9];

  piVar18 = aiStack_a8;
  iVar19 = 7;
  iVar3 = *(int *)(param_1 + 0x144) + 0x80;
  psVar4 = *(short **)(param_2 + 0x50);
  do {
    piVar18 = piVar18 + 1;
    if (iVar19 != 3) {
      sVar10 = param_3[0x10];
      sVar14 = param_3[0x18];
      if ((param_3[8] == 0) && (sVar10 == 0)) {
        sVar2 = param_3[0x28];
        if (sVar14 != 0) goto LAB_0003a846;
        sVar15 = param_3[0x30];
        if (sVar2 == 0) {
          sVar12 = param_3[0x38];
          sVar14 = 0;
          sVar10 = 0;
          if ((sVar15 == 0) && (sVar2 = 0, sVar14 = 0, sVar10 = 0, sVar12 == 0)) {
            iVar7 = (int)*param_3 * (int)*psVar4 * 4;
            piVar18[-1] = iVar7;
            piVar18[7] = iVar7;
            piVar18[0xf] = iVar7;
            piVar18[0x17] = iVar7;
            if (iVar19 != 0) goto LAB_0003a834;
            break;
          }
        }
        else {
          sVar12 = param_3[0x38];
          sVar10 = 0;
        }
      }
      else {
        sVar2 = param_3[0x28];
LAB_0003a846:
        sVar15 = param_3[0x30];
        sVar12 = param_3[0x38];
      }
      iVar8 = (int)psVar4[8] * (int)param_3[8];
      iVar16 = (int)psVar4[0x10] * (int)sVar10 * 0x3b21 + (int)psVar4[0x30] * (int)sVar15 * -0x187e;
      iVar7 = iVar8 * 0x21f9 +
              (int)psVar4[0x18] * (int)sVar14 * -0x4587 +
              (int)psVar4[0x38] * (int)sVar12 * -0x6c2 + (int)psVar4[0x28] * (int)sVar2 * 0x2e75;
      iVar8 = iVar8 * 0x5203 +
              (int)psVar4[0x18] * (int)sVar14 * 0x1ccd +
              (int)psVar4[0x38] * (int)sVar12 * -0x1050 + (int)psVar4[0x28] * (int)sVar2 * -0x133e;
      iVar11 = (int)*param_3 * (int)*psVar4 * 0x4000;
      iVar13 = iVar11 + iVar16;
      iVar11 = iVar11 - iVar16;
      piVar18[-1] = iVar13 + iVar8 + 0x800 >> 0xc;
      piVar18[0x17] = (iVar13 - iVar8) + 0x800 >> 0xc;
      piVar18[0xf] = (iVar11 - iVar7) + 0x800 >> 0xc;
      piVar18[7] = iVar11 + iVar7 + 0x800 >> 0xc;
      if (iVar19 == 0) break;
    }
LAB_0003a834:
    iVar19 = iVar19 + -1;
    psVar4 = psVar4 + 1;
    param_3 = param_3 + 1;
  } while( true );
  piVar6 = aiStack_a8;
  piVar18 = (int *)(param_4 + -4);
  do {
    piVar6 = piVar6 + 8;
    iVar8 = piVar6[-7];
    piVar18 = piVar18 + 1;
    iVar16 = *piVar18;
    iVar19 = piVar6[-6];
    iVar7 = piVar6[-5];
    iVar13 = iVar16 + param_5;
    if ((iVar8 == 0) && (iVar19 == 0)) {
      iVar11 = piVar6[-3];
      if (iVar7 != 0) goto LAB_0003a99a;
      iVar5 = piVar6[-2];
      if (iVar11 != 0) {
        iVar9 = piVar6[-1];
        iVar19 = 0;
        goto LAB_0003a99e;
      }
      iVar9 = piVar6[-1];
      if (iVar5 != 0) {
        iVar19 = 0;
        iVar7 = 0;
        goto LAB_0003a99e;
      }
      if (iVar9 != 0) {
        iVar11 = 0;
        iVar19 = 0;
        iVar7 = 0;
        goto LAB_0003a99e;
      }
      uVar1 = *(undefined1 *)(iVar3 + ((piVar6[-8] + 0x10U & 0x7fff) >> 5));
      *(undefined1 *)(iVar16 + param_5) = uVar1;
      *(undefined1 *)(iVar13 + 1) = uVar1;
      *(undefined1 *)(iVar13 + 2) = uVar1;
      *(undefined1 *)(iVar13 + 3) = uVar1;
    }
    else {
      iVar11 = piVar6[-3];
LAB_0003a99a:
      iVar5 = piVar6[-2];
      iVar9 = piVar6[-1];
LAB_0003a99e:
      iVar5 = iVar19 * 0x3b21 + iVar5 * -0x187e;
      iVar19 = iVar8 * 0x5203 + iVar7 * 0x1ccd + iVar9 * -0x1050 + iVar11 * -0x133e;
      iVar17 = piVar6[-8] * 0x4000 + iVar5;
      iVar5 = piVar6[-8] * 0x4000 - iVar5;
      iVar7 = iVar8 * 0x21f9 + iVar7 * -0x4587 + iVar9 * -0x6c2 + iVar11 * 0x2e75;
      *(undefined1 *)(iVar16 + param_5) =
           *(undefined1 *)(iVar3 + ((iVar17 + iVar19 + 0x40000U & 0x1fffffff) >> 0x13));
      *(undefined1 *)(iVar13 + 3) =
           *(undefined1 *)(iVar3 + (((iVar17 - iVar19) + 0x40000U & 0x1fffffff) >> 0x13));
      *(undefined1 *)(iVar13 + 1) =
           *(undefined1 *)(iVar3 + ((iVar5 + iVar7 + 0x40000U & 0x1fffffff) >> 0x13));
      *(undefined1 *)(iVar13 + 2) =
           *(undefined1 *)(iVar3 + (((iVar5 - iVar7) + 0x40000U & 0x1fffffff) >> 0x13));
    }
    if ((int *)(param_4 + 0xc) == piVar18) {
      return;
    }
  } while( true );
}
