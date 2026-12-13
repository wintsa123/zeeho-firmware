// 功能：功能未能确认；块设备的入队路径（blk_mq_delay_queue），调用 __msecs_to_jiffies、kblockd_schedule_delayed_work_on。
// 名称：blk_mq_delay_queue
// 地址：0xc0520ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_delay_queue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if ((*(int *)(param_1 + 0x4c) == 0) || (*(int *)(param_1 + 0x54) == 0)) {
    return;
  }
  uVar3 = 1;
  if (*(int *)(*(int *)(param_1 + 0x2c) + 0x80) != 1) {
    uVar3 = *(uint *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24) + -1;
    *(int *)(param_1 + 0x24) = iVar2;
    if (iVar2 < 1) {
      *(undefined4 *)(param_1 + 0x24) = 8;
      uVar3 = uVar3 + 1 & (int)(uVar3 + 1) >> 0x1f;
      *(uint *)(param_1 + 0x20) = uVar3;
    }
  }
  uVar1 = __msecs_to_jiffies(param_2);
  kblockd_schedule_delayed_work_on(uVar3,param_1 + 0x88,uVar1,param_4);
  return;
}
