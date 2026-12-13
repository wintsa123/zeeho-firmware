// 功能：查找 get_entry。
// 名称：find_get_entry
// 地址：0xc0461924
// 组件：Linux
// 反编译器：Ghidra 12.2

void find_get_entry(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;

  while( true ) {
    puVar2 = (uint *)radix_tree_lookup_slot(param_1 + 4,param_2);
    if (puVar2 == (uint *)0x0) {
      return;
    }
    uVar3 = *puVar2;
    if (uVar3 == 0) break;
    if ((uVar3 & 3) == 0) {
      if (*(int *)(uVar3 + 0x14) << 0x1f < 0) {
        uVar5 = *(int *)(uVar3 + 0x14) - 1;
      }
      else {
        uVar5 = uVar3;
      }
      piVar7 = (int *)(uVar5 + 0x10);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      if (*(int *)(uVar3 + 0x14) << 0x1f < 0) {
        uVar6 = *(int *)(uVar3 + 0x14) - 1;
      }
      else {
        uVar6 = uVar3;
      }
      if ((uVar5 == uVar6) && (*puVar2 == uVar3)) {
        return;
      }
      iVar4 = *(int *)(uVar5 + 0x14);
      if (iVar4 << 0x1f < 0) {
        uVar5 = iVar4 - 1;
        piVar7 = (int *)(iVar4 + 0xf);
      }
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __put_page(uVar5);
      }
    }
    else if ((uVar3 & 3) != 1) {
      return;
    }
  }
  return;
}
