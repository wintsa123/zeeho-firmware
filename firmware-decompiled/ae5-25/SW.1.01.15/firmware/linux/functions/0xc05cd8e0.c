// 功能：功能未能确认；USB 设备的复位路径（usb_stor_reset_resume），调用 usb_stor_report_bus_reset。
// 名称：usb_stor_reset_resume
// 地址：0xc05cd8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_reset_resume(int param_1)

{
  usb_stor_report_bus_reset(*(undefined4 *)(param_1 + 0x6c));
  return 0;
}
