// 功能：将调用转交给 scsi_log_print_sense_hdr。
// 名称：scsi_print_sense_hdr
// 地址：0xc059f664
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_print_sense_hdr(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  scsi_log_print_sense_hdr(param_1,param_2,0xffffffff,param_3);
  return;
}
