// 功能：功能未能确认。
// 名称：__scsi_report_device_reset
// 地址：0xc0596c10
// 组件：Linux
// 反编译器：Ghidra 12.2

void __scsi_report_device_reset(int param_1)

{
  *(byte *)(param_1 + 0xa9) = *(byte *)(param_1 + 0xa9) & 0x9f | 0x60;
  return;
}
