// 功能：查找 get_pages_contig。
// 名称：find_get_pages_contig
// 地址：0xc0461a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_get_pages_contig(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  if (param_3 == 0) {
    return 0;
  }
  iVar9 = 0;
  puVar7 = (uint *)0x0;
  iStack_2c = 0;
  iStack_28 = param_2;
LAB_c0461a58:
  if (puVar7 == (uint *)0x0) goto LAB_c0461b10;
LAB_c0461a5c:
  do {
    uVar4 = *puVar7;
    while( true ) {
      if (uVar4 == 0) {
        return iVar9;
      }
      if ((uVar4 & 3) != 0) {
        if ((uVar4 & 3) != 1) {
          return iVar9;
        }
        uStack_24 = 0;
        iStack_28 = iStack_2c;
        goto LAB_c0461b10;
      }
      if (*(int *)(uVar4 + 0x14) << 0x1f < 0) {
        uVar3 = *(int *)(uVar4 + 0x14) - 1;
      }
      else {
        uVar3 = uVar4;
      }
      piVar5 = (int *)(uVar3 + 0x10);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      if (*(int *)(uVar4 + 0x14) << 0x1f < 0) {
        uVar8 = *(int *)(uVar4 + 0x14) - 1;
      }
      else {
        uVar8 = uVar4;
      }
      if ((uVar3 == uVar8) && (*puVar7 == uVar4)) break;
      iVar6 = *(int *)(uVar3 + 0x14);
      if (iVar6 << 0x1f < 0) {
        uVar3 = iVar6 - 1;
        piVar5 = (int *)(iVar6 + 0xf);
      }
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar6 + -1;
      if (iVar6 + -1 != 0) goto LAB_c0461a5c;
      __put_page(uVar3);
      uVar4 = *puVar7;
    }
    if ((*(int *)(uVar4 + 4) == 0) || (iStack_2c != *(int *)(uVar4 + 8))) {
      if (*(int *)(uVar4 + 0x14) << 0x1f < 0) {
        uVar4 = *(int *)(uVar4 + 0x14) - 1;
      }
      piVar5 = (int *)(uVar4 + 0x10);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        __put_page(uVar4);
        return iVar9;
      }
      return iVar9;
    }
    *(uint *)(param_4 + iVar9 * 4) = uVar4;
    iVar9 = iVar9 + 1;
    if (param_3 == iVar9) {
      return iVar9;
    }
    if ((iStack_28 - iStack_2c) + -1 < 1) goto LAB_c0461b10;
    puVar1 = puVar7 + 1;
    iStack_2c = iStack_2c + 1;
    puVar7 = puVar7 + 1;
    if (*puVar1 != 0) goto LAB_c0461a58;
    iStack_28 = 0;
LAB_c0461b10:
    puVar7 = (uint *)radix_tree_next_chunk(param_1 + 4,&iStack_2c,0x200);
    if (puVar7 == (uint *)0x0) {
      return iVar9;
    }
  } while( true );
}
