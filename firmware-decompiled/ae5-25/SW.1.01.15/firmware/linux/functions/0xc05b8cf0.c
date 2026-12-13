// 功能：功能未能确认；USB 设备的归还路径（usb_put_dev），调用 put_device。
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
