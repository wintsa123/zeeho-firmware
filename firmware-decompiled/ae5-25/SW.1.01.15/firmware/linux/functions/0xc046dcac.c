// 功能：功能未能确认；可见对 __isolate_lru_page、software_udf 的调用。
// 名称：isolate_lru_pages
// 地址：0xc046dcac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint isolate_lru_pages(uint param_1,int param_2,int ***param_3,uint *param_4,int param_5,
                      undefined4 param_6,int param_7)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int ***pppiVar5;
  int *piVar6;
  int ***pppiVar7;
  uint uVar8;
  int ***pppiVar9;
  int ****ppppiVar10;
  int *piVar11;
  int ***pppiVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int aiStack_40 [4];
  int ****ppppiStack_30;
  int ****ppppiStack_2c;

  uVar14 = 0;
  ppppiStack_30 = (int ****)&ppppiStack_30;
  pppiVar12 = (int ***)(param_2 + param_7 * 8);
  uVar15 = 0;
  aiStack_40[0] = 0;
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  ppppiStack_2c = ppppiStack_30;
  do {
    while( true ) {
      if (pppiVar12 == (int ***)*pppiVar12) goto LAB_c046dd56;
      ppppiVar10 = (int ****)pppiVar12[1];
      if ((uint)ppppiVar10[-5] >> 0x1f <= *(uint *)(param_5 + 0x18)) break;
      pppiVar5 = *ppppiVar10;
      pppiVar7 = ppppiVar10[1];
      pppiVar5[1] = (int **)pppiVar7;
      *pppiVar7 = (int **)pppiVar5;
      ppppiStack_30[1] = (int ***)ppppiVar10;
      *ppppiVar10 = (int ***)ppppiStack_30;
      ppppiVar10[1] = (int ***)&ppppiStack_30;
      aiStack_40[2 - ((int)ppppiVar10[-5] >> 0x1f)] =
           aiStack_40[2 - ((int)ppppiVar10[-5] >> 0x1f)] + 1;
      ppppiStack_30 = ppppiVar10;
LAB_c046dd04:
      uVar8 = uVar14;
      if (uVar14 < uVar15) {
        uVar8 = uVar15;
      }
      if (param_1 <= uVar8) goto LAB_c046dd56;
    }
    iVar3 = __isolate_lru_page(ppppiVar10 + -5,param_6);
    uVar14 = uVar14 + 1;
    if (iVar3 != -0x10) {
      if (iVar3 != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc046de62);
        (*pcVar1)();
      }
      pppiVar7 = ppppiVar10[-5];
      pppiVar5 = *ppppiVar10;
      pppiVar9 = ppppiVar10[1];
      uVar15 = uVar15 + 1;
      pppiVar5[1] = (int **)pppiVar9;
      *pppiVar9 = (int **)pppiVar5;
      pppiVar5 = (int ***)*param_3;
      iVar3 = aiStack_40[-((int)pppiVar7 >> 0x1f)];
      pppiVar5[1] = (int **)ppppiVar10;
      *ppppiVar10 = pppiVar5;
      ppppiVar10[1] = param_3;
      aiStack_40[-((int)pppiVar7 >> 0x1f)] = iVar3 + 1;
      *param_3 = (int **)ppppiVar10;
      goto LAB_c046dd04;
    }
    pppiVar5 = *ppppiVar10;
    pppiVar7 = ppppiVar10[1];
    pppiVar5[1] = (int **)pppiVar7;
    *pppiVar7 = (int **)pppiVar5;
    pppiVar5 = (int ***)*pppiVar12;
    pppiVar5[1] = (int **)ppppiVar10;
    *ppppiVar10 = pppiVar5;
    ppppiVar10[1] = pppiVar12;
    uVar8 = uVar14;
    if (uVar14 < uVar15) {
      uVar8 = uVar15;
    }
    *pppiVar12 = (int **)ppppiVar10;
  } while (uVar8 < param_1);
LAB_c046dd56:
  if (&ppppiStack_30 != (int *****)ppppiStack_30) {
    uVar8 = aiStack_40[2] + aiStack_40[3];
    if (pppiVar12 != *(int ****)(param_2 + param_7 * 8)) {
      uVar8 = uVar8 >> 2;
    }
    uVar14 = uVar14 + uVar8;
    if (&ppppiStack_30 != (int *****)ppppiStack_30) {
      pppiVar5 = *(int ****)(param_2 + param_7 * 8);
      ppppiStack_30[1] = pppiVar12;
      *(int *****)(param_2 + param_7 * 8) = ppppiStack_30;
      *ppppiStack_2c = pppiVar5;
      pppiVar5[1] = (int **)ppppiStack_2c;
    }
  }
  *param_4 = uVar14;
  iVar3 = (param_7 + 0x19c) * 4;
  piVar11 = (int *)(iVar3 + -0x3f7be2c0);
  piVar13 = (int *)(param_2 + -0x628 + iVar3);
  param_2 = iVar3 + -0x670 + param_2;
  piVar4 = (int *)(iVar3 + -0x3f7be254);
  piVar6 = aiStack_40;
  do {
    piVar16 = piVar6 + 1;
    if (*piVar6 != 0) {
      iVar3 = -*piVar6;
      HintPreloadData(piVar13);
      do {
        ExclusiveAccess(piVar13);
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = *piVar13 + iVar3;
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = *piVar11 + iVar3;
      piVar6 = (int *)(param_2 + -900);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + iVar3;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + iVar3;
    }
    param_2 = param_2 + 0x2e0;
    piVar6 = piVar16;
  } while (piVar16 != aiStack_40 + 2);
  return uVar15;
}
