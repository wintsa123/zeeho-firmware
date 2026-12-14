// 功能：串口挂断：加锁校验端口，flush/shutdown 端口，解除 tty 关联并唤醒相关等待者。
// 名称：uart_hangup
// 地址：0xc0565810
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_hangup(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_cpsr;

  iVar2 = *(int *)(param_1 + 0x168);
  iVar3 = iVar2 + 0x7c;
  mutex_lock(iVar3);
  iVar4 = *(int *)(iVar2 + 0xc4);
  if (iVar4 == 0) {
    warn_slowpath_fmt("drivers/tty/serial/serial_core.c",0x64e,"hangup of detached port!\n");
  }
  if (-1 < *(int *)(iVar2 + 0x74) << 0x1d) {
    mutex_unlock(iVar3);
    return;
  }
  uart_flush_buffer(param_1);
  uart_shutdown(param_1,iVar2);
  disableIRQinterrupts();
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  disableIRQinterrupts();
  *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffffffb;
  tty_port_tty_set(iVar2,0,(uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3
                                        | ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                        ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                                       (in_cpsr >> 0x1b & 1) != 0) << 0x1b);
  if ((iVar4 != 0) &&
     (((*(int *)(iVar4 + 0x88) == 0 ||
       ((int)*(short *)(*(int *)(iVar4 + 0x88) + 0x2a) != *(int *)(iVar4 + 0xb4))) &&
      (*(int *)(iVar2 + 0xa8) != 3)))) {
    iVar4 = *(int *)(iVar2 + 0xc4);
    if ((iVar4 != 0) && (pcVar1 = *(code **)(*(int *)(iVar4 + 0xac) + 0x40), pcVar1 != (code *)0x0))
    {
      (*pcVar1)(iVar4,3);
    }
    *(undefined4 *)(iVar2 + 0xa8) = 3;
  }
  __wake_up(iVar2 + 0x60,1,1,0);
  __wake_up(iVar2 + 0x68,1,1,0);
  mutex_unlock(iVar3);
  return;
}
