// 功能：查找 get_pages。
// 名称：find_get_pages
// 地址：0xc0463f28
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_get_pages(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  if (param_3 == 0) {
    return 0;
  }
  iVar9 = 0;
  iStack_2c = 0;
  iStack_28 = param_2;
LAB_c0463fda:
  do {
    puVar3 = (uint *)radix_tree_next_chunk(param_1 + 4,&iStack_2c,0);
    if (puVar3 == (uint *)0x0) {
      return iVar9;
    }
LAB_c0463f4a:
    do {
      uVar4 = *puVar3;
      while (uVar4 != 0) {
        if ((uVar4 & 3) != 0) {
          if ((uVar4 & 3) == 1) {
            uStack_24 = 0;
            iStack_28 = iStack_2c;
            goto LAB_c0463fda;
          }
          break;
        }
        if (*(int *)(uVar4 + 0x14) << 0x1f < 0) {
          uVar2 = *(int *)(uVar4 + 0x14) - 1;
        }
        else {
          uVar2 = uVar4;
        }
        piVar5 = (int *)(uVar2 + 0x10);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        if (*(int *)(uVar4 + 0x14) << 0x1f < 0) {
          uVar7 = *(int *)(uVar4 + 0x14) - 1;
        }
        else {
          uVar7 = uVar4;
        }
        if ((uVar2 == uVar7) && (uVar4 == *puVar3)) {
          *(uint *)(param_4 + iVar9 * 4) = uVar4;
          iVar9 = iVar9 + 1;
          if (param_3 == iVar9) {
            return iVar9;
          }
          break;
        }
        iVar8 = *(int *)(uVar2 + 0x14);
        if (iVar8 << 0x1f < 0) {
          uVar2 = iVar8 - 1;
          piVar5 = (int *)(iVar8 + 0xf);
        }
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar8 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar8 + -1;
        if (iVar8 + -1 != 0) goto LAB_c0463f4a;
        __put_page(uVar2);
        uVar4 = *puVar3;
      }
      iVar8 = iStack_28 - iStack_2c;
      do {
        iVar8 = iVar8 + -1;
        iVar6 = iStack_2c + 1;
        if (iVar8 < 1) goto LAB_c0463fda;
        puVar3 = puVar3 + 1;
        iStack_2c = iVar6;
      } while (*puVar3 == 0);
    } while (puVar3 != (uint *)0x0);
  } while( true );
}
