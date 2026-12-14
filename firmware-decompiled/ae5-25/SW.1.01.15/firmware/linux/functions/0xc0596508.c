// 功能：SCSI 子系统退出：注销 host class 并销毁 host 编号 IDA。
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
