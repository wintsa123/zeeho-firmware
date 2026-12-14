// 功能：实现 userial_vendor_usb_open：初始化、分配或创建对象并建立所需关联；调用 open，操作全局量 DAT_0003b418、DAT_0003b474，根据条件分支处理。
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
