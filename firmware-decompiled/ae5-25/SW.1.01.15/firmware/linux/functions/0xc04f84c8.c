// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xe1c 处的操作。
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
