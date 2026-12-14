// 功能：递增 USB 接口引用计数。
// 名称：usb_get_intf
// 地址：0xc05b9024
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_get_intf(int param_1)

{
  if (param_1 != 0) {
    get_device(param_1 + 0x20);
  }
  return param_1;
}
