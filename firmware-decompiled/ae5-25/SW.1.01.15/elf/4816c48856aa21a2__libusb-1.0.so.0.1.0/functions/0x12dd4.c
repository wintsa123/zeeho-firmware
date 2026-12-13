// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：libusb_get_device
// 地址：0x12dd4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_get_device(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
