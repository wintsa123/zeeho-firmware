// 功能：功能未能确认；可见对 scsi_target_reap_part_0、scsi_target_reap_ref_put 的调用。
// 名称：scsi_target_reap
// 地址：0xc059cc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_target_reap(int param_1)

{
  if (*(int *)(param_1 + 0x174) == 5) {
                    /* WARNING: Subroutine does not return */
    scsi_target_reap_part_0();
  }
  scsi_target_reap_ref_put();
  return;
}
