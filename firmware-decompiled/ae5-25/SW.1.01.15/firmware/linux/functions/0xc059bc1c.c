// 功能：功能未能确认；SCSI的释放路径（scsi_free_host_dev），调用 scsi_target_reap_part_0、__scsi_remove_device。
// 名称：scsi_free_host_dev
// 地址：0xc059bc1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_free_host_dev(int *param_1)

{
  if (param_1[0x11] != *(int *)(*param_1 + 200)) {
                    /* WARNING: Subroutine does not return */
    scsi_target_reap_part_0();
  }
  __scsi_remove_device();
  return;
}
