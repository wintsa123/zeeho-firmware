// 功能：读取并返回 param_1 偏移 0x28 处的字段。
// 名称：libusb_get_device_address
// 地址：0x12d64
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined1 libusb_get_device_address(int param_1)

{
  return *(undefined1 *)(param_1 + 0x28);
}
