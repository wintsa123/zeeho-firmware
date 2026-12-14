// 功能：实现 userial_vendor_usb_ioctl：处理相关业务逻辑；操作全局量 LAB_0001511c、DAT_0003b418。
// 名称：userial_vendor_usb_ioctl
// 地址：0x18290
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_vendor_usb_ioctl(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_0001511c)(DAT_0003b418,param_1,param_2);
  return;
}
