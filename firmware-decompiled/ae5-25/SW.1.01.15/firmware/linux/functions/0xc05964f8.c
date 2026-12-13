// 功能：将调用转交给 __class_register。
// 名称：scsi_init_hosts
// 地址：0xc05964f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_init_hosts(void)

{
  __class_register(&DAT_c0822398,0xc0849898);
  return;
}
