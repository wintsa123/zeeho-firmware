// 功能：释放 usb_port 设备：释放端口私有数据与 port_dev 结构。
// 名称：usb_port_device_release
// 地址：0xc05cb3b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_port_device_release(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x140));
  kfree(param_1 + -8);
  return;
}
