// 功能：更新最旧脏序列缓存：YAFFS2 且缓存有效时，若新块序列号小于当前缓存则把序列号与块号更新为新的最小值。
// 名称：yaffs2_update_oldest_dirty_seq
// 地址：0xc04f84c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs2_update_oldest_dirty_seq(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  if (((*(int *)(param_1 + 0x34) != 0) && (*(uint *)(param_1 + 0xe18) != 0)) &&
     (uVar1 = *(uint *)(param_3 + 4), uVar1 < *(uint *)(param_1 + 0xe18))) {
    *(undefined4 *)(param_1 + 0xe1c) = param_2;
    *(uint *)(param_1 + 0xe18) = uVar1;
  }
  return;
}
