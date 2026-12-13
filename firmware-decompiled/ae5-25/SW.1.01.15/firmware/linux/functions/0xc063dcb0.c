// 功能：功能未能确认；可见对 round_jiffies、mod_timer 的调用。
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
