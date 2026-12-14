// 功能：usb-storage 的 reset_resume 回调：向 SCSI 层报告总线复位并返回 0。
// 名称：usb_stor_reset_resume
// 地址：0xc05cd8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_reset_resume(int param_1)

{
  usb_stor_report_bus_reset(*(undefined4 *)(param_1 + 0x6c));
  return 0;
}
