// 功能：将调用转交给 scsi_get_device_flags_keyed，不传入参数。
// 名称：scsi_get_device_flags
// 地址：0xc059e948
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_get_device_flags(void)

{
  scsi_get_device_flags_keyed();
  return;
}
