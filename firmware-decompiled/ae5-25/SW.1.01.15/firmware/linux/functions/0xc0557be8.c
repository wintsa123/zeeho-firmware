// 功能：锁定 tty 线路规程：设置 TTY_LDISC_HALTED 标志并唤醒相关等待队列，写锁 ldsem，成功后再设置 TTY_LDISC_CHANGING
// 名称：tty_ldisc_lock
// 地址：0xc0557be8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_ldisc_lock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x100000;
  __wake_up(param_1 + 0x14c,1,0,0,param_4);
  __wake_up(param_1 + 0x144,1,0);
  iVar1 = ldsem_down_write(param_1 + 0x18,param_2);
  if (iVar1 == 0) {
    return 0xfffffff0;
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x400000;
  return 0;
}
