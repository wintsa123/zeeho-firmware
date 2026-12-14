// 功能：切换 tty 线路规程：加 tty_lock 与 ldisc 锁，检查目标与当前不同且无挂起/忙碌标志，调用 tty_ldisc_reinit，失败时尝试恢复旧规程并打印告警，最后更新状态
// 名称：tty_set_ldisc
// 地址：0xc0557cec
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_set_ldisc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  tty_lock();
  iVar1 = tty_ldisc_lock(param_1,500);
  if (iVar1 != 0) goto LAB_c0557d62;
  if (*(int **)(param_1 + 0x30) == (int *)0x0) {
LAB_c0557d6e:
    iVar1 = -5;
  }
  else {
    iVar4 = *(int *)(**(int **)(param_1 + 0x30) + 8);
    if (iVar4 != param_2) {
      uVar3 = *(uint *)(param_1 + 0x114);
      if ((int)(uVar3 << 0xd) < 0) goto LAB_c0557d6e;
      iVar1 = tty_ldisc_reinit(param_1,param_2);
      if ((iVar1 < 0) && (iVar2 = tty_ldisc_reinit(param_1,iVar4), iVar2 < 0)) {
        printk(&DAT_c07645dc);
        iVar2 = tty_ldisc_reinit(param_1,(uVar3 & 0x7ffff) >> 0x12);
        if (iVar2 < 0) {
          printk(&DAT_c076460c);
        }
      }
      if (((*(int **)(param_1 + 0x30) != (int *)0x0) &&
          (*(int *)(**(int **)(param_1 + 0x30) + 8) != iVar4)) &&
         (*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0)) {
        down_read(param_1 + 0x58);
        (**(code **)(*(int *)(param_1 + 0x10) + 0x58))(param_1);
        up_read(param_1 + 0x58);
      }
    }
  }
  tty_ldisc_unlock(param_1);
  tty_buffer_restart_work(*(undefined4 *)(param_1 + 400));
LAB_c0557d62:
  tty_unlock(param_1);
  return iVar1;
}
