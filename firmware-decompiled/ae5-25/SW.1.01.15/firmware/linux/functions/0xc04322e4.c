// 功能：对任务的附加组列表排序：用插入排序按 GID 升序重排 group_info->gid 数组，供后续二分查找使用。
// 名称：groups_sort
// 地址：0xc04322e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void groups_sort(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;

  iVar3 = *(int *)(param_1 + 4);
  if (1 < iVar3) {
    iVar5 = 1;
    do {
      iVar5 = iVar5 * 3 + 1;
    } while (iVar5 < iVar3);
    for (uVar7 = iVar5 / 3; uVar7 != 0; uVar7 = uVar7 / 3) {
      if (0 < (int)(iVar3 - uVar7)) {
        puVar10 = (uint *)(param_1 + (uVar7 + 0x40000001) * 4);
        iVar5 = 0;
        uVar9 = uVar7;
        do {
          puVar10 = puVar10 + 1;
          uVar8 = *puVar10;
          puVar6 = puVar10 + (-2 - uVar7);
          iVar4 = iVar5;
          do {
            puVar1 = puVar6 + 2;
            puVar2 = puVar6 + 2;
            puVar6 = puVar6 + -uVar7;
            if (*puVar1 <= uVar8) {
              *(uint *)(param_1 + ((uVar9 - iVar5) + iVar4 + 2) * 4) = uVar8;
              goto joined_r0xc04323a0;
            }
            iVar4 = iVar4 - uVar7;
            puVar2[uVar9 - iVar5] = *puVar1;
          } while (-1 < iVar4);
          *puVar2 = uVar8;
joined_r0xc04323a0:
          iVar5 = iVar5 + 1;
          uVar9 = uVar9 + 1;
        } while ((iVar3 - uVar7) + uVar7 != uVar9);
      }
    }
  }
  return;
}
