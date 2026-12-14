// 功能：把 inode 标记为坏：从 inode hash 摘除，设置 S_IFREG、时间戳为当前时间、i_op/i_fop 指向 bad_inode_ops/bad_file_ops 并置 I_BAD 状态。
// 名称：make_bad_inode
// 地址：0xc04a3ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

void make_bad_inode(undefined2 *param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  if ((*(undefined2 **)(param_1 + 0x3e) != (undefined2 *)0x0) &&
     (*(undefined2 **)(param_1 + 0x3e) != param_1 + 0x3c)) {
    __remove_inode_hash();
  }
  *param_1 = 0x8000;
  current_time(&uStack_18,param_1);
  *(undefined4 *)(param_1 + 0x24) = uStack_18;
  *(undefined4 *)(param_1 + 0x26) = uStack_14;
  *(undefined4 *)(param_1 + 0x20) = uStack_18;
  *(undefined4 *)(param_1 + 0x22) = uStack_14;
  *(undefined4 *)(param_1 + 0x1c) = uStack_18;
  *(undefined4 *)(param_1 + 0x1e) = uStack_14;
  *(undefined ***)(param_1 + 0xc) = &PTR_bad_inode_lookup_1_c06d2e00;
  *(undefined **)(param_1 + 0x5e) = &DAT_c06d2e80;
  param_1[1] = param_1[1] & 0xfff7;
  return;
}
