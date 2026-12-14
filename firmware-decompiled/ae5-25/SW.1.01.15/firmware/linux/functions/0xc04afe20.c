// 功能：把 buffer_head 标记为脏并挂到 inode 的私有缓冲链表：先 mark_buffer_dirty(bh)；取 inode->i_mapping 与 bh 页所属 mapping，检查 mapping->private_data 为空则记录该 mapping，否则若不一致触发 BUG；若 bh->b_assoc_map 为空，则把 b_assoc_buffers(bh+0x2c) 插入 mapping->private_list(0x38 头) 并记录 b_assoc_map。
// 名称：mark_buffer_dirty_inode
// 地址：0xc04afe20
// 组件：Linux
// 反编译器：Ghidra 12.2

void mark_buffer_dirty_inode(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_2 + 0x20);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 4);
  mark_buffer_dirty();
  if (*(int *)(iVar2 + 0x40) == 0) {
    *(int *)(iVar2 + 0x40) = iVar3;
  }
  else if (*(int *)(iVar2 + 0x40) != iVar3) {
                    /* WARNING: Subroutine does not return */
    set_bh_page_part_0();
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    piVar1 = *(int **)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x2c);
    *(int **)(iVar3 + 4) = piVar1;
    *piVar1 = iVar3;
    piVar1 = *(int **)(iVar2 + 0x3c);
    *(int *)(iVar2 + 0x3c) = param_1 + 0x2c;
    *(int *)(param_1 + 0x2c) = iVar2 + 0x38;
    *(int **)(param_1 + 0x30) = piVar1;
    *piVar1 = param_1 + 0x2c;
    *(int *)(param_1 + 0x34) = iVar2;
    return;
  }
  return;
}
