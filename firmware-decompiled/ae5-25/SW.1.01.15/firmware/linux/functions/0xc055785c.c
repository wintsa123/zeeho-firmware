// 功能：安全尝试解除 tty 流控：持 throttle_mutex，若未 throttle 返回 0，flow_change 不符合则返回 1，否则清标志并调用 driver->unthrottle 返回 0
// 名称：tty_unthrottle_safe
// 地址：0xc055785c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_unthrottle_safe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  code *pcVar1;
  int iVar2;
  byte in_Q;

  iVar2 = param_1 + 0x4c;
  mutex_lock(iVar2);
  if (*(int *)(param_1 + 0x114) << 0x1f < 0) {
    if (*(int *)(param_1 + 0x134) != 2) {
      mutex_unlock(iVar2);
      return 1;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xfffffffe;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x40);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,extraout_r1,(uint)(in_Q | 0xc) << 0x1b,pcVar1,param_4);
      mutex_unlock(iVar2);
      return 0;
    }
  }
  mutex_unlock(iVar2);
  return 0;
}
