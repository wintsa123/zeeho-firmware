// 功能：功能未能确认；SCSI的注销路径（scsi_sysfs_unregister），调用 class_unregister、bus_unregister。
// 名称：scsi_sysfs_unregister
// 地址：0xc059dd94
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_sysfs_unregister(void)

{
  class_unregister(&DAT_c0822514);
  bus_unregister(&DAT_c08224c8);
  return;
}
