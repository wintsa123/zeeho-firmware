// 功能：实现 libusb_transfer_set_stream_id：设置、写入或发送数据；读写参数对象字段。
// 名称：libusb_transfer_set_stream_id
// 地址：0x16698
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_transfer_set_stream_id(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + -0x20) = param_2;
  return;
}
