// 功能：移除 SCSI procfs 入口（scsi/scsi 及其根目录）。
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
