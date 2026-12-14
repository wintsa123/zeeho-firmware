// 功能：kobject 释放回调：回收队列所有资源，包括 bdi、blkcg、io_context、调度器、request_list、标签表、flush queue/MQ 标签、bioset，注销 id 后通过 RCU 释放 queue。
// 名称：blk_release_queue
// 地址：0xc051d140
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_release_queue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = param_1 + -0x214;
  bdi_exit(param_1 + -0x14c);
  blkcg_exit_queue(iVar1);
  if (*(int *)(param_1 + -0x208) != 0) {
    disableIRQinterrupts();
    ioc_clear_queue(iVar1);
    enableIRQinterrupts();
    elevator_exit(*(undefined4 *)(param_1 + -0x208));
  }
  blk_exit_rl(param_1 + -0x1f8);
  if (*(int *)(param_1 + 0x74) != 0) {
    __blk_queue_free_tags(iVar1);
  }
  if (*(int *)(param_1 + -0x1a8) == 0) {
    blk_free_flush_queue(*(undefined4 *)(param_1 + 0x13c));
  }
  else {
    blk_mq_release(iVar1);
  }
  if (*(int *)(param_1 + 0x1ec) != 0) {
    bioset_free();
  }
  ida_simple_remove(0xc0847b04,*(undefined4 *)(param_1 + -0xc));
  call_rcu_sched(param_1 + 0x1ac,0xc051d1c1,extraout_r2,param_4);
  return;
}
