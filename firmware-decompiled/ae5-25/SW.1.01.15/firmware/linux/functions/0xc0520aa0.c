// 功能：功能未能确认；块设备的停止路径（blk_mq_stop_hw_queues），调用 blk_mq_stop_hw_queue。
// 名称：blk_mq_stop_hw_queues
// 地址：0xc0520aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_stop_hw_queues(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x80) != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      blk_mq_stop_hw_queue(*(undefined4 *)(*(int *)(param_1 + 0x7c) + iVar1));
    } while (uVar2 < *(uint *)(param_1 + 0x80));
  }
  return;
}
