// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：usb_hcd_synchronize_unlinks
// 地址：0xc05c0f94
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_synchronize_unlinks(void)

{
  disableIRQinterrupts();
  enableIRQinterrupts();
  return;
}
