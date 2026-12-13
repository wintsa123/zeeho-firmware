// 功能：功能未能确认；块设备的申请路径（__blk_mq_end_request），调用 blk_account_io_done、blk_mq_free_request。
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
