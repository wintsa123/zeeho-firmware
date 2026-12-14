// 功能：zsmalloc 页隔离回调：根据 page->private 取 zspage，排除迁移中 zspage，按 inuse 分组判断是否可从链表摘取，标记 PG_isolated 并返回 1
// 名称：zs_page_isolate
// 地址：0xc048e5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint zs_page_isolate(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;

  puVar8 = *(uint **)(param_1 + 0x1c);
  if ((*puVar8 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  uVar3 = *puVar8;
  iVar2 = page_mapping();
  iVar5 = *(int *)(*(int *)(*(int *)(iVar2 + 0x40) + 4) + (short)(((ushort)uVar3 & 0x7ff) >> 2) * 4)
  ;
  if (puVar8[1] == 0) {
    return 0;
  }
  puVar6 = puVar8 + 4;
  if (puVar6 == (uint *)puVar8[4]) {
    uVar3 = (*(byte *)((int)puVar8 + 1) & 0x3f) >> 3;
    if ((*(byte *)((int)puVar8 + 1) & 0x38) == 0) {
      return uVar3;
    }
  }
  else {
    if (puVar6 != (uint *)puVar8[4]) {
      uVar3 = (*(byte *)((int)puVar8 + 1) & 0x3f) >> 3;
      if ((*(byte *)((int)puVar8 + 1) & 0x38) != 0) goto LAB_c048e646;
      if ((*puVar8 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
        get_zspage_mapping_part_0();
      }
      uVar3 = *puVar8;
      piVar4 = (int *)(*(int *)(iVar2 + 0x40) + 0x58);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      puVar7 = (uint *)puVar8[5];
      iVar5 = iVar5 + ((byte)uVar3 & 3) * 4;
      uVar3 = puVar8[4];
      *(uint **)(uVar3 + 4) = puVar7;
      *puVar7 = uVar3;
      puVar8[4] = (uint)puVar6;
      puVar8[5] = (uint)puVar6;
      *(int *)(iVar5 + 0x30) = *(int *)(iVar5 + 0x30) + -1;
    }
    uVar3 = (*(byte *)((int)puVar8 + 1) & 0x3f) >> 3;
  }
LAB_c048e646:
  *(byte *)((int)puVar8 + 1) = *(byte *)((int)puVar8 + 1) & 199 | (byte)((uVar3 + 1 & 7) << 3);
  return 1;
}
