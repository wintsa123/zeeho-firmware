// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：usb_stor_report_bus_reset
// 地址：0xc05cc9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_report_bus_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  disableIRQinterrupts();
  scsi_report_bus_reset(param_1 + -0x3b0,0,param_3,param_4,param_4);
  enableIRQinterrupts();
  return;
}
