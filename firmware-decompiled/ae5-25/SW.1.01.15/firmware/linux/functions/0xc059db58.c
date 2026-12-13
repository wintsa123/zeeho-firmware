// 功能：功能未能确认；可见对 driver_register 的调用。
// 名称：scsi_register_driver
// 地址：0xc059db58
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_register_driver(int param_1)

{
  *(undefined **)(param_1 + 4) = &DAT_c08224c8;
  driver_register();
  return;
}
