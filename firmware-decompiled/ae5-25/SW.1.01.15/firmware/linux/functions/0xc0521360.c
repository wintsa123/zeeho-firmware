// 功能：功能未能确认；块设备的申请路径（blk_mq_end_request），调用 blk_update_request、blk_mq_requeue_request_part_0、blk_account_io_done。
// 名称：blk_mq_end_request
// 地址：0xc0521360
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_end_request(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = blk_update_request(param_1,param_2,*(undefined4 *)(param_1 + 0x34));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    blk_mq_requeue_request_part_0();
  }
  blk_account_io_done(param_1);
  if (*(code **)(param_1 + 0xdc) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0521382. Too many branches */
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
