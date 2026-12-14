// 功能：结束 inode 新分配状态：清 I_NEW 位并 wake_up_bit 唤醒在 i_state 上等待的进程，使 iget_locked 调用者可安全读取 inode。
// 名称：unlock_new_inode
// 地址：0xc04a2684
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_new_inode(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x60);
  if (-1 < (int)(uVar1 << 0x1c)) {
    warn_slowpath_null("fs/inode.c",0x3be);
    uVar1 = *(uint *)(param_1 + 0x60);
  }
  *(uint *)(param_1 + 0x60) = uVar1 & 0xfffffff7;
  wake_up_bit((uint *)(param_1 + 0x60),3);
  return;
}
