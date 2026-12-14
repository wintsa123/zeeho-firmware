// 功能：修改租约状态：type 大于 2 返回 -EINVAL；写 fl_type(+0x24)=type；F_UNLCK(0) 清 fl_flags 的 0x100 位并唤醒阻塞者返回 0；F_RDLCK(1) 唤醒阻塞者返回 0；F_WRLCK(2) 清 fl_flags 的 0x300 位并唤醒阻塞者，随后取 fl_file(+0x3c) 调 f_delown 取消属主、清 file+0x48、fasync_helper(0,file,0,&fl_fasync(+0x50)) 移除异步通知（若仍残留则 printk 警告并清零）、locks_unlink_lock_ctx 摘链；param_3 为空时 locks_free_lock 释放，否则插入 param_3 待释放链表
// 名称：lease_modify
// 地址：0xc04bf0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lease_modify(int param_1,uint param_2,int *param_3,undefined4 param_4)

{
  int iVar1;

  if (2 < param_2) {
    return 0xffffffea;
  }
  *(char *)(param_1 + 0x24) = (char)param_2;
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffeff;
    locks_wake_up_blocks();
    return 0;
  }
  if (param_2 != 2) {
    locks_wake_up_blocks();
    return 0;
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffcff;
  locks_wake_up_blocks();
  iVar1 = *(int *)(param_1 + 0x3c);
  f_delown(iVar1);
  *(undefined4 *)(iVar1 + 0x48) = 0;
  fasync_helper(0,*(undefined4 *)(param_1 + 0x3c),0,param_1 + 0x50,param_4);
  if (*(int *)(param_1 + 0x50) != 0) {
    printk(&DAT_c0756b68);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  locks_unlink_lock_ctx(param_1);
  if (param_3 == (int *)0x0) {
    locks_free_lock(param_1);
    return 0;
  }
  iVar1 = *param_3;
  *(int *)(iVar1 + 4) = param_1 + 4;
  *(int *)(param_1 + 4) = iVar1;
  *(int **)(param_1 + 8) = param_3;
  *param_3 = param_1 + 4;
  return 0;
}
