// 功能：功能未能确认；USB 设备的获取路径（usb_get_dev），调用 get_device。
// 名称：usb_get_dev
// 地址：0xc05b9014
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_get_dev(int param_1)

{
  if (param_1 != 0) {
    get_device(param_1 + 0x70);
  }
  return param_1;
}
