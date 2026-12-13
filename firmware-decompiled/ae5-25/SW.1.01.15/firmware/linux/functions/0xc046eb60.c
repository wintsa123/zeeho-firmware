// 功能：功能未能确认；可见对 mmioset、disableIRQinterrupts 的调用。
// 名称：reclaim_clean_pages_from_list
// 地址：0xc046eb60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reclaim_clean_pages_from_list(int param_1,int ****param_2)

{
  bool bVar1;
  int ****ppppiVar2;
  int ****ppppiVar3;
  int iVar4;
  int *piVar5;
  int ****ppppiVar6;
  int ****ppppiVar7;
  int ***pppiVar8;
  int ***pppiVar9;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int ****ppppiStack_48;
  int ****ppppiStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  undefined1 uStack_24;

  mmioset(auStack_40,0,0x28);
  uStack_3c = 0x24000c0;
  uStack_2c = 0xc;
  uStack_24 = 2;
  ppppiVar2 = (int ****)*param_2;
  ppppiStack_48 = (int ****)&ppppiStack_48;
  ppppiStack_44 = (int ****)&ppppiStack_48;
  ppppiVar3 = (int ****)**param_2;
  while (param_2 != ppppiVar2) {
    ppppiVar7 = ppppiVar2 + -5;
    if ((int)*ppppiVar2 << 0x1f < 0) {
      ppppiVar6 = (int ****)((int)*ppppiVar2 + -1);
    }
    else {
      ppppiVar6 = ppppiVar7;
    }
    if (-1 < (int)*ppppiVar6 << 0xd) {
      if ((int)*ppppiVar2 << 0x1f < 0) {
        ppppiVar6 = (int ****)((int)*ppppiVar2 + -1);
      }
      else {
        ppppiVar6 = ppppiVar7;
      }
      if ((-1 < (int)*ppppiVar6 << 0x1b) && (((uint)ppppiVar2[-4] & 3) != 2)) {
        if ((int)*ppppiVar2 << 0x1f < 0) {
          ppppiVar7 = (int ****)((int)*ppppiVar2 + -1);
        }
        disableIRQinterrupts();
        *ppppiVar7 = (int ***)((uint)*ppppiVar7 & 0xffffffbf);
        pppiVar9 = *ppppiVar2;
        pppiVar8 = ppppiVar2[1];
        pppiVar9[1] = (int **)pppiVar8;
        *pppiVar8 = (int **)pppiVar9;
        ppppiStack_48[1] = (int ***)ppppiVar2;
        *ppppiVar2 = (int ***)ppppiStack_48;
        ppppiVar2[1] = (int ***)&ppppiStack_48;
        ppppiStack_48 = ppppiVar2;
      }
    }
    ppppiVar2 = ppppiVar3;
    ppppiVar3 = (int ****)*ppppiVar3;
  }
  iVar4 = shrink_page_list(&ppppiStack_48,*(undefined4 *)(param_1 + 0x18),auStack_40,0x201,
                           auStack_5c,auStack_58,auStack_54,auStack_50,auStack_4c,1);
  if (&ppppiStack_48 != (int *****)ppppiStack_48) {
    pppiVar8 = *param_2;
    ppppiStack_48[1] = (int ***)param_2;
    *param_2 = (int ***)ppppiStack_48;
    *ppppiStack_44 = pppiVar8;
    pppiVar8[1] = (int **)ppppiStack_44;
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x18) + 0x688);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -iVar4;
  HintPreloadData(0xc08423c8);
  do {
    ExclusiveAccess(0xc08423c8);
    bVar1 = (bool)hasExclusiveAccess(0xc08423c8);
  } while (!bVar1);
  _DAT_c08423c8 = _DAT_c08423c8 + -iVar4;
  return;
}
