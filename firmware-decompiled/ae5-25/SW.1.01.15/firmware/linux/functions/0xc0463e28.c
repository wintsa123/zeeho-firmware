// 功能：查找 get_entries。
// 名称：find_get_entries
// 地址：0xc0463e28
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_get_entries(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  if (param_3 == 0) {
    return 0;
  }
  iVar7 = 0;
  puVar6 = (uint *)0x0;
  iStack_2c = 0;
  iStack_28 = param_2;
LAB_c0463e4a:
  if (puVar6 == (uint *)0x0) goto LAB_c0463ed2;
LAB_c0463e4e:
  uVar3 = *puVar6;
  while (uVar3 != 0) {
    if ((uVar3 & 3) != 0) {
      if ((uVar3 & 3) == 1) {
        uStack_24 = 0;
        iStack_28 = iStack_2c;
        goto LAB_c0463ed2;
      }
LAB_c0463ef0:
      *(int *)(param_5 + iVar7 * 4) = iStack_2c;
      *(uint *)(param_4 + iVar7 * 4) = uVar3;
      iVar7 = iVar7 + 1;
      if (param_3 == iVar7) {
        return iVar7;
      }
      iVar4 = iStack_28 - iStack_2c;
      goto joined_r0xc0463ed0;
    }
    if (*(int *)(uVar3 + 0x14) << 0x1f < 0) {
      uVar1 = *(int *)(uVar3 + 0x14) - 1;
    }
    else {
      uVar1 = uVar3;
    }
    piVar5 = (int *)(uVar1 + 0x10);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar8 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar8);
    *piVar5 = *piVar5 + 1;
    if ((*(uint *)(uVar3 + 0x14) & 1) == 0) {
      uVar2 = uVar3;
    }
    else {
      uVar2 = *(uint *)(uVar3 + 0x14) - 1;
    }
    if ((uVar1 == uVar2) && (bVar8 = uVar3 == *puVar6, uVar3 = *puVar6, bVar8)) goto LAB_c0463ef0;
    iVar4 = *(int *)(uVar1 + 0x14);
    if (iVar4 << 0x1f < 0) {
      uVar1 = iVar4 - 1;
      piVar5 = (int *)(iVar4 + 0xf);
    }
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar8 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar8);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 != 0) goto LAB_c0463e4e;
    __put_page(uVar1);
    uVar3 = *puVar6;
  }
  iVar4 = iStack_28 - iStack_2c;
joined_r0xc0463ed0:
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 1) break;
    iStack_2c = iStack_2c + 1;
    puVar6 = puVar6 + 1;
    if (*puVar6 != 0) goto LAB_c0463e4a;
  } while( true );
LAB_c0463ed2:
  puVar6 = (uint *)radix_tree_next_chunk(param_1 + 4,&iStack_2c,0);
  if (puVar6 == (uint *)0x0) {
    return iVar7;
  }
  goto LAB_c0463e4e;
}
