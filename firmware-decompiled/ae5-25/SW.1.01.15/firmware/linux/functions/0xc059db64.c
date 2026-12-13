// 功能：功能未能确认；可见对 class_interface_register 的调用。
// 名称：scsi_register_interface
// 地址：0xc059db64
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_register_interface(int param_1)

{
  *(undefined **)(param_1 + 8) = &DAT_c0822514;
  class_interface_register();
  return;
}
