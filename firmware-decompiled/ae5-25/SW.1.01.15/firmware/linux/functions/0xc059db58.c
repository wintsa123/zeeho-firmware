// 功能：把驱动的总线类型设为 scsi_bus_type 后调用 driver_register 注册 SCSI 驱动。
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
