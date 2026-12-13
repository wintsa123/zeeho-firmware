// 功能：功能未能确认；块设备的入队路径（blk_mq_freeze_queue_wait），调用 init_wait_entry、prepare_to_wait_event、finish_wait。
// 名称：blk_mq_freeze_queue_wait
// 地址：0xc052074c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_freeze_queue_wait(int param_1)

{
  undefined1 auStack_24 [24];

  if (((*(uint *)(param_1 + 0x3d4) & 3) == 0) || (*(int *)(param_1 + 0x3d0) != 0)) {
    init_wait_entry(auStack_24,0);
    while ((prepare_to_wait_event(param_1 + 0x3c8,auStack_24,2),
           (*(uint *)(param_1 + 0x3d4) & 3) == 0 || (*(int *)(param_1 + 0x3d0) != 0))) {
      schedule();
    }
    finish_wait(param_1 + 0x3c8,auStack_24);
  }
  return;
}
