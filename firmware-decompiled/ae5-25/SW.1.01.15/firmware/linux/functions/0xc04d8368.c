// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：fat_collect_bhs
// 地址：0xc04d8368
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat_collect_bhs(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar5 = *(int *)(param_3 + 0xc);
  if (0 < iVar5) {
    iVar4 = *param_2;
    piVar6 = (int *)(param_3 + 0x10);
    iVar7 = 0;
    do {
      while (iVar4 < 1) {
        if (iVar4 == 0) goto LAB_c04d83b0;
LAB_c04d839e:
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 1;
        if (iVar5 <= iVar7) {
          return;
        }
      }
      piVar3 = (int *)(param_1 + -4);
      iVar2 = 0;
      do {
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + 1;
        if (*piVar6 == *piVar3) goto LAB_c04d839e;
      } while (iVar2 != iVar4);
LAB_c04d83b0:
      piVar3 = (int *)(*piVar6 + 0x38);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      iVar5 = *piVar6;
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
      *(int *)(param_1 + iVar4 * 4) = iVar5;
      iVar4 = *param_2 + 1;
      *param_2 = iVar4;
      iVar5 = *(int *)(param_3 + 0xc);
    } while (iVar7 < iVar5);
  }
  return;
}
