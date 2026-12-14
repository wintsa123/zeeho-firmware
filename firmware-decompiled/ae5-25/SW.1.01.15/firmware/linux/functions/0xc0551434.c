// 功能：已打开 tty 的重开流程：拒绝特定 hung 驱动/未分配 tty，检查 capable，取 ldisc 引用并在 ldisc 缺失时加锁重初始化，最后递增打开计数
// 名称：tty_reopen
// 地址：0xc0551434
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_reopen(int param_1)

{
  int iVar1;

  if (*(int *)(*(int *)(param_1 + 0xc) + 0x28) == 0x10004) {
    return -5;
  }
  if (*(int *)(param_1 + 0x118) == 0) {
    return -0xb;
  }
  if (*(int *)(param_1 + 0x114) << 0x1c < 0) {
    iVar1 = capable(0x15);
    if (iVar1 == 0) {
      return -0x10;
    }
    iVar1 = tty_ldisc_ref_wait(param_1);
  }
  else {
    iVar1 = tty_ldisc_ref_wait(param_1);
  }
  if (iVar1 == 0) {
    iVar1 = tty_ldisc_lock(param_1,500);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      iVar1 = tty_ldisc_reinit(param_1,*(undefined1 *)(param_1 + 0x80));
      tty_ldisc_unlock(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    else {
      tty_ldisc_unlock(param_1);
    }
  }
  else {
    tty_ldisc_deref();
  }
  *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
  return 0;
}
