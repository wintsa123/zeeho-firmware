// 功能：功能未能确认；可见对 coprocessor_moveto、HintPreloadData 的调用。
// 名称：pgd_free
// 地址：0xc0413818
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pgd_free(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr7;
  undefined4 in_cr10;

  iVar2 = _DAT_c08424f8;
  if (param_2 == (uint *)0x0) {
    return;
  }
  uVar3 = *param_2;
  if (uVar3 != 0) {
    if ((uVar3 & 2) == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      iVar4 = (uVar3 >> 0xc) * 0x20;
      coprocessor_moveto(0xf,0,1,param_2,in_cr7,in_cr10);
      piVar5 = (int *)(&DAT_c0834180 + (*(int *)(iVar2 + iVar4) >> 0x1f) * -0x2e0);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      HintPreloadData(0xc0842440);
      do {
        ExclusiveAccess(0xc0842440);
        bVar1 = (bool)hasExclusiveAccess(0xc0842440);
      } while (!bVar1);
      _DAT_c0842440 = _DAT_c0842440 + -1;
      __free_pages(iVar2 + iVar4);
      piVar5 = (int *)(param_1 + 0x30);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
    }
    else {
      pmd_clear_bad(param_2);
    }
  }
  free_pages(param_2,2);
  return;
}
