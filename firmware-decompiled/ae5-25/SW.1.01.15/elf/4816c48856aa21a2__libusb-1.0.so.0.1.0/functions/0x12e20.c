// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x28 处的操作。
// 名称：libusb_set_auto_detach_kernel_driver
// 地址：0x12e20
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012e32) */

undefined4 libusb_set_auto_detach_kernel_driver(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return 0;
}
