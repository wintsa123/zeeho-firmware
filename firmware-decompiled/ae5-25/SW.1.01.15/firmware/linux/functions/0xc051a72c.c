// 功能：功能未能确认；块设备的设置路径（blk_set_queue_dying），调用 blk_mq_wake_waiters、__blk_queue_next_rl、__wake_up。
// 名称：blk_set_queue_dying
// 地址：0xc051a72c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_set_queue_dying(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 0x20;
  enableIRQinterrupts();
  if (*(int *)(param_1 + 0x6c) != 0) {
    blk_mq_wake_waiters();
    return;
  }
  for (iVar1 = param_1 + 0x1c; iVar1 != 0; iVar1 = __blk_queue_next_rl(iVar1,param_1)) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      __wake_up(iVar1 + 0x24,3,0);
      __wake_up(iVar1 + 0x1c,3,0);
    }
  }
  return;
}
