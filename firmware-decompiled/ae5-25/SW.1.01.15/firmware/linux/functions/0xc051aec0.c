// 功能：把已取出的请求重新排队：删除请求定时器、清除 STARTED 标志，校验请求队列指针与链表状态后交给调度器 requeue 回调。
// 名称：blk_requeue_request
// 地址：0xc051aec0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_requeue_request(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  blk_delete_timer(param_2);
  disableIRQinterrupts();
  param_2[0xc] = param_2[0xc] & 0xfffffffe;
  if ((param_2[10] & 0x20000) == 0) {
    puVar1 = (undefined4 *)*param_2;
  }
  else {
    blk_queue_end_tag(param_1,param_2);
    puVar1 = (undefined4 *)*param_2;
  }
  if (param_2 != puVar1) {
                    /* WARNING: Subroutine does not return */
    blk_start_request_part_0();
  }
  elv_requeue_request(param_1,param_2);
  return;
}
