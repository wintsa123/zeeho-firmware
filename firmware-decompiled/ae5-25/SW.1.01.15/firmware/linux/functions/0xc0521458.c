// 功能：功能未能确认；块设备的申请路径（blk_mq_requeue_request），调用 __blk_mq_requeue_request、blk_mq_requeue_request_part_0、blk_mq_add_to_requeue_list。
// 名称：blk_mq_requeue_request
// 地址：0xc0521458
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_requeue_request(void)

{
  int *piVar1;

  piVar1 = (int *)__blk_mq_requeue_request();
  if (piVar1 != (int *)*piVar1) {
                    /* WARNING: Subroutine does not return */
    blk_mq_requeue_request_part_0();
  }
  blk_mq_add_to_requeue_list(piVar1,1);
  return;
}
