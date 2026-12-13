// 功能：功能未能确认；USB 设备的复位路径（usb_stor_post_reset），调用 usb_stor_report_bus_reset、mutex_unlock。
// 名称：usb_stor_post_reset
// 地址：0xc05cd8ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_post_reset(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  usb_stor_report_bus_reset(uVar1);
  mutex_unlock(uVar1);
  return 0;
}
