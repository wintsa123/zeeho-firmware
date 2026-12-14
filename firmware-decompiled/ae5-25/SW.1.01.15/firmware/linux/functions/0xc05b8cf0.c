// 功能：递减 USB 设备引用计数，归零后释放设备。
// 名称：usb_put_dev
// 地址：0xc05b8cf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_put_dev(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  put_device(param_1 + 0x70);
  return;
}
