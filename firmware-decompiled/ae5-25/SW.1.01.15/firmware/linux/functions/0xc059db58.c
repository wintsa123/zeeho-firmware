// 功能：功能未能确认；SCSI的注册路径（scsi_register_driver），调用 driver_register。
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
