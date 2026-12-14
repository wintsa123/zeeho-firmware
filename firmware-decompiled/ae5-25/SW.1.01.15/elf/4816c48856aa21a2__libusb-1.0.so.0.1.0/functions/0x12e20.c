// 功能：实现 libusb_set_auto_detach_kernel_driver：清理、释放相关资源或注销对象；调用 block，读写参数对象字段，返回处理结果。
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
