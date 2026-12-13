// 功能：功能未能确认；SCSI的退出路径（scsi_exit_devinfo），调用 remove_proc_entry、scsi_dev_info_remove_list。
// 名称：scsi_exit_devinfo
// 地址：0xc059e950
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_exit_devinfo(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  remove_proc_entry("scsi/device_info",0);
  scsi_dev_info_remove_list(0,extraout_r1,extraout_r2,in_r3);
  return;
}
