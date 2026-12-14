// 功能：立即下发透传请求不等待完成：设置请求所属队列、结束回调与 sense 缓冲，按 MQ 或 legacy 队列插入并触发派发；队列死亡时直接结束请求。
// 名称：blk_execute_rq_nowait
// 地址：0xc051e75c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc051e7de) */

void blk_execute_rq_nowait
               (int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (param_4 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  if (*(int *)(param_3 + 0x24) == 1) {
    warn_slowpath_null("block/blk-exec.c",0x3a);
  }
  *(undefined4 *)(param_3 + 0x6c) = param_2;
  *(undefined4 *)(param_3 + 0xdc) = param_5;
  if (*(int *)(param_1 + 0x6c) != 0) {
    blk_mq_insert_request(param_3,param_4 != 0,1,0);
    return;
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x204) << 0x1a < 0) {
    *(undefined4 *)(param_3 + 0x9c) = 0xfffffffa;
    *(uint *)(param_3 + 0x28) = *(uint *)(param_3 + 0x28) | 0x100000;
    __blk_end_request_all(param_3);
    enableIRQinterrupts();
  }
  else {
    __elv_add_request(param_1,param_3,uVar1);
    __blk_run_queue(param_1);
    enableIRQinterrupts();
  }
  return;
}
