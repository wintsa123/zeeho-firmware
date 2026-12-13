// 功能：返回表达式 *(undefined4 *)(param_1 + -0x20) 的值。
// 名称：libusb_transfer_get_stream_id
// 地址：0x166a0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_transfer_get_stream_id(int param_1)

{
  return *(undefined4 *)(param_1 + -0x20);
}
