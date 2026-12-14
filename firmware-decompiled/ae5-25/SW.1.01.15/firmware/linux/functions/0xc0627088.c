// 功能：重新挂载设备：设置 __LINK_STATE_PRESENT 位，若设备处于运行状态则恢复队列并调用 netif_tx_wake_queue 唤醒发送，同时通过 __netdev_watchdog_up 启动看门狗。
// 名称：netif_device_attach
// 地址：0xc0627088
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_device_attach(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar2 | 2;
  if (((uVar2 & 2) != 0) || (-1 < *(int *)(param_1 + 0x30) << 0x1f)) {
    return;
  }
  if (*(int *)(param_1 + 0x22c) != 0) {
    uVar2 = 0;
    iVar3 = 0;
    do {
      uVar2 = uVar2 + 1;
      iVar1 = *(int *)(param_1 + 0x228) + iVar3;
      iVar3 = iVar3 + 0x78;
      netif_tx_wake_queue(iVar1);
    } while (uVar2 < *(uint *)(param_1 + 0x22c));
  }
  __netdev_watchdog_up(param_1);
  return;
}
