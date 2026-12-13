// 功能：功能未能确认；可见对 yaffs_calc_oldest_dirty_seq_part_0 的调用。
// 名称：yaffs_block_ok_for_gc
// 地址：0xc04f84e4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_block_ok_for_gc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if ((*(int *)(param_1 + 0x34) == 0) || (-1 < *(char *)(param_2 + 3))) {
    return true;
  }
  uVar2 = *(uint *)(param_1 + 0xe18);
  if (uVar2 == 0) {
    iVar1 = yaffs_calc_oldest_dirty_seq_part_0();
    uVar2 = *(uint *)(iVar1 + 0xe18);
  }
  return *(uint *)(param_2 + 4) <= uVar2;
}
