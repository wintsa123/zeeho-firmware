// 功能：在持锁状态下移动 inode 的 i_io_list：先解链 inode+0x80 节点并插入目标链表 param_3 头；若目标是 wb->b_dirty? 对应的 wb+0x24 链表则调用 wb_io_lists_depopulated 返回 0；否则当 WB_has_dirty_io 未置位时调用 wb_io_lists_populated_part_0 并返回 1，已置位返回 0。
// 名称：inode_io_list_move_locked
// 地址：0xc04ab0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inode_io_list_move_locked(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x80);
  piVar2 = *(int **)(param_1 + 0x84);
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  iVar3 = *param_3;
  *(int *)(iVar3 + 4) = param_1 + 0x80;
  *(int *)(param_1 + 0x80) = iVar3;
  *(int **)(param_1 + 0x84) = param_3;
  *param_3 = param_1 + 0x80;
  if (param_3 == (int *)(param_2 + 0x24)) {
    wb_io_lists_depopulated();
    return 0;
  }
  if (*(int *)(param_2 + 4) << 0x1d < 0) {
    return 0;
  }
  uVar1 = wb_io_lists_populated_part_0();
  return uVar1;
}
