// 功能：初始化网络设备调度器：把设备根 qdisc 及各发送队列 qdisc/qdisc_sleeping 设为 noop_qdisc，初始化看门狗定时器（回调 dev_watchdog、数据为 net_device）。
// 名称：dev_init_scheduler
// 地址：0xc063e18c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_init_scheduler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  uVar1 = 0;
  *(undefined **)(param_1 + 0x234) = &DAT_c082f7b0;
  if (*(int *)(param_1 + 0x22c) != 0) {
    do {
      iVar3 = *(int *)(param_1 + 0x228) + iVar2;
      *(undefined **)(iVar3 + 4) = &DAT_c082f7b0;
      uVar1 = uVar1 + 1;
      *(undefined **)(iVar3 + 8) = &DAT_c082f7b0;
      iVar2 = iVar2 + 0x78;
    } while (uVar1 < *(uint *)(param_1 + 0x22c));
  }
  iVar2 = *(int *)(param_1 + 0x1f8);
  if (iVar2 != 0) {
    *(undefined **)(iVar2 + 4) = &DAT_c082f7b0;
    *(undefined **)(iVar2 + 8) = &DAT_c082f7b0;
  }
  init_timer_key(param_1 + 0x284,0,0,0,param_4);
  *(int *)(param_1 + 0x294) = param_1;
  *(undefined4 *)(param_1 + 0x290) = 0xc063d6fd;
  return;
}
