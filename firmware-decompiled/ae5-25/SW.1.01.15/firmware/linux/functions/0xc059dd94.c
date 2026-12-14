// 功能：反向注销 SCSI 类与 SCSI 总线，清理 sysfs 层次。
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
