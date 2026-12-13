// 功能：功能未能确认；可见对 __scsi_alloc_queue、blk_queue_prep_rq 的调用。
// 名称：scsi_alloc_queue
// 地址：0xc059b0ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_alloc_queue(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __scsi_alloc_queue(*param_1,0xc059a7e9);
  if (iVar1 != 0) {
    blk_queue_prep_rq(iVar1,0xc0599fa1);
    blk_queue_unprep_rq(iVar1,0xc0598aa1);
    blk_queue_softirq_done(iVar1,0xc059a6f9);
    blk_queue_rq_timed_out(iVar1,0xc059819d);
    blk_queue_lld_busy(iVar1,0xc0598ac1);
  }
  return iVar1;
}
