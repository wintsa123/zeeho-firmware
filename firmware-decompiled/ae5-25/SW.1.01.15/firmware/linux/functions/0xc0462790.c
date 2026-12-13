// 功能：查找 get_entries_tag。
// 名称：find_get_entries_tag
// 地址：0xc0462790
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_get_entries_tag(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;

  if (param_4 == 0) {
    return 0;
  }
  iVar6 = 0;
  puVar7 = (uint *)0x0;
  iStack_2c = 0;
  iStack_28 = param_2;
  do {
    if (puVar7 == (uint *)0x0) goto LAB_c046284e;
LAB_c04627b8:
    uVar2 = *puVar7;
    while (uVar2 != 0) {
      if ((uVar2 & 3) != 0) {
        if ((uVar2 & 3) == 1) {
          uStack_24 = 0;
          iStack_28 = iStack_2c;
          puVar7 = (uint *)radix_tree_next_chunk(param_1 + 4,&iStack_2c,param_3 | 0x100);
          goto joined_r0xc046289e;
        }
LAB_c046286e:
        *(int *)(param_6 + iVar6 * 4) = iStack_2c;
        *(uint *)(param_5 + iVar6 * 4) = uVar2;
        iVar6 = iVar6 + 1;
        if (param_4 == iVar6) {
          return iVar6;
        }
        break;
      }
      if (*(int *)(uVar2 + 0x14) << 0x1f < 0) {
        uVar1 = *(int *)(uVar2 + 0x14) - 1;
      }
      else {
        uVar1 = uVar2;
      }
      piVar5 = (int *)(uVar1 + 0x10);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar8 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar8);
      *piVar5 = *piVar5 + 1;
      if ((*(uint *)(uVar2 + 0x14) & 1) == 0) {
        uVar3 = uVar2;
      }
      else {
        uVar3 = *(uint *)(uVar2 + 0x14) - 1;
      }
      if ((uVar1 == uVar3) && (bVar8 = uVar2 == *puVar7, uVar2 = *puVar7, bVar8)) goto LAB_c046286e;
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
      if (iVar4 + -1 != 0) goto LAB_c04627b8;
      __put_page(uVar1);
      uVar2 = *puVar7;
    }
    uStack_24 = uStack_24 >> 1;
    if (uStack_24 == 0) {
LAB_c046284e:
      puVar7 = (uint *)radix_tree_next_chunk(param_1 + 4,&iStack_2c,param_3 | 0x100);
joined_r0xc046289e:
      if (puVar7 == (uint *)0x0) {
        return iVar6;
      }
      goto LAB_c04627b8;
    }
    if ((int)(uStack_24 << 0x1f) < 0) {
      puVar7 = puVar7 + 1;
      iStack_2c = iStack_2c + 1;
    }
    else {
      iVar4 = 0x20 - LZCOUNT(-uStack_24 & uStack_24);
      uStack_24 = uStack_24 >> (0x1fU - LZCOUNT(-uStack_24 & uStack_24) & 0xff);
      iStack_2c = iStack_2c + iVar4;
      puVar7 = puVar7 + iVar4;
    }
  } while( true );
}
