// 功能：启用网络设备看门狗：仅当 netdev_ops->ndo_tx_timeout 回调存在时，把 watchdog_timeo 缺省设为 500，调用 mod_timer 在 round_jiffies(now+timeout) 触发，并在定时器新挂入时递增设备引用计数。
// 名称：__netdev_watchdog_up
// 地址：0xc063dcb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netdev_watchdog_up(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)(param_1 + 0x130) + 0x3c) == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x27c);
  if (iVar1 < 1) {
    iVar1 = 500;
    *(undefined4 *)(param_1 + 0x27c) = 500;
  }
  uVar2 = round_jiffies(iVar1 + -30000);
  iVar1 = mod_timer(param_1 + 0x284,uVar2);
  if (iVar1 == 0) {
    disableIRQinterrupts();
    **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + 1;
  }
  return;
}
