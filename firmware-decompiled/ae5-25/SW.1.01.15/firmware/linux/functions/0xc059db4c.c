// 功能：sysfs rescan 写回调：直接调用 scsi_rescan_device 触发对已连接 SCSI 设备的重新扫描。
// 名称：store_rescan_field
// 地址：0xc059db4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_rescan_field(void)

{
  undefined4 in_r3;

  scsi_rescan_device();
  return in_r3;
}
