// 功能：读取并返回 param_1 偏移 0x2c 处的字段。
// 名称：libusb_get_device_speed
// 地址：0x12d6c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_get_device_speed(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}
