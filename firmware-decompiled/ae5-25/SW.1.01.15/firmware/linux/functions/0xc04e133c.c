// 功能：功能未能确认；FUSE的更新路径（fuse_update_ctime.part.0），调用 current_time、__mark_inode_dirty。
// 名称：fuse_update_ctime.part.0
// 地址：0xc04e133c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_update_ctime_part_0(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  current_time(&uStack_18,param_1);
  *(undefined4 *)(param_1 + 0x48) = uStack_18;
  *(undefined4 *)(param_1 + 0x4c) = uStack_14;
  __mark_inode_dirty(param_1,1);
  return;
}
