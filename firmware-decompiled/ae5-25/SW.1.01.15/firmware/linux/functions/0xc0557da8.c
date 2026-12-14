// 功能：挂断线路规程：取引用调用 close、flush 驱动缓冲，按 TTY_DO_WRITE_WAKEUP 调用 write_wakeup，调用 hangup 回调，唤醒等待队列，然后加 ldisc 锁清理或重初始化 ldisc
// 名称：tty_ldisc_hangup
// 地址：0xc0557da8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_hangup(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  piVar1 = (int *)tty_ldisc_ref();
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 0x18) != (code *)0x0) {
      (**(code **)(*piVar1 + 0x18))(param_1);
    }
    tty_driver_flush_buffer(param_1);
    iVar4 = *piVar1;
    if (((*(uint *)(param_1 + 0x114) & 0x20) != 0) && (*(code **)(iVar4 + 0x3c) != (code *)0x0)) {
      (**(code **)(iVar4 + 0x3c))(param_1);
      iVar4 = *piVar1;
    }
    if (*(code **)(iVar4 + 0x34) != (code *)0x0) {
      (**(code **)(iVar4 + 0x34))(param_1);
    }
    ldsem_up_read(piVar1[1] + 0x18);
  }
  __wake_up(param_1 + 0x144,1,1,4);
  __wake_up(param_1 + 0x14c,1,1);
  tty_ldisc_lock(param_1,0x7fffffff);
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x58) << 0x1e < 0) {
    puVar6 = (undefined4 *)(param_1 + 0x70);
    down_write(param_1 + 0x58);
    iVar4 = *(int *)(param_1 + 0xc);
    uVar2 = *(undefined4 *)(iVar4 + 0x30);
    uVar3 = *(undefined4 *)(iVar4 + 0x34);
    uVar5 = *(undefined4 *)(iVar4 + 0x38);
    *puVar6 = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    *(undefined4 *)(param_1 + 0x7c) = uVar5;
    uVar2 = *(undefined4 *)(iVar4 + 0x40);
    uVar3 = *(undefined4 *)(iVar4 + 0x44);
    uVar5 = *(undefined4 *)(iVar4 + 0x48);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar4 + 0x3c);
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    *(undefined4 *)(param_1 + 0x8c) = uVar5;
    uVar2 = *(undefined4 *)(iVar4 + 0x50);
    uVar3 = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(param_1 + 0x94) = uVar2;
    *(undefined4 *)(param_1 + 0x98) = uVar3;
    uVar2 = tty_termios_input_baud_rate(puVar6);
    *(undefined4 *)(param_1 + 0x94) = uVar2;
    uVar2 = tty_termios_baud_rate(puVar6);
    *(undefined4 *)(param_1 + 0x98) = uVar2;
    up_write(param_1 + 0x58);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    if (param_2 == 0) {
      tty_ldisc_kill(param_1);
      tty_ldisc_unlock(param_1);
      return;
    }
    iVar4 = tty_ldisc_reinit(param_1,*(undefined1 *)(param_1 + 0x80));
    if (iVar4 < 0) {
      tty_ldisc_reinit(param_1,0);
    }
  }
  tty_ldisc_unlock(param_1);
  return;
}
