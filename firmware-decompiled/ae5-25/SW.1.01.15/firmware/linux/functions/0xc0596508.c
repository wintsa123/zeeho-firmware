// 功能：功能未能确认；SCSI的退出路径（scsi_exit_hosts），调用 class_unregister、ida_destroy。
// 名称：scsi_exit_hosts
// 地址：0xc0596508
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_exit_hosts(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  class_unregister(&DAT_c0822398);
  ida_destroy(0xc084987c,extraout_r1,extraout_r2,in_r3);
  return;
}
