// 功能：功能未能确认；可见对 open 的调用。
// 名称：userial_vendor_usb_open
// 地址：0x18ad8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_vendor_usb_open(void)

{
  DAT_0003b418 = open(&DAT_0003b474,2);
  if (DAT_0003b418 != -1) {
    DAT_0003b590 = 1;
  }
  return;
}
