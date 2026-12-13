// 功能：功能未能确认；SCSI的退出路径（scsi_exit_procfs），调用 remove_proc_entry。
// 名称：scsi_exit_procfs
// 地址：0xc059ef04
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_exit_procfs(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  remove_proc_entry("scsi/scsi",0);
  remove_proc_entry(&DAT_c076b9d8,0,extraout_r2,in_r3);
  return;
}
