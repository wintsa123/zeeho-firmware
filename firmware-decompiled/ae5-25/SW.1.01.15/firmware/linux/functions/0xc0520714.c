// 功能：结束 mq 请求：调用 blk_account_io_done 记录 IO 完成，有 rq->end_io 回调时交给回调，否则调用 blk_mq_free_request 释放请求。
// 名称：__blk_mq_end_request
// 地址：0xc0520714
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_mq_end_request(int param_1,undefined4 param_2)

{
  blk_account_io_done();
  if (*(code **)(param_1 + 0xdc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc052072c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0xdc))(param_1,param_2);
    return;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    blk_mq_free_request();
  }
  blk_mq_free_request(param_1);
  return;
}
