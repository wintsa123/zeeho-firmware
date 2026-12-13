// 功能：功能未能确认；USB 设备的初始化路径（usb_init_urb），调用 __memzero。
// 名称：usb_init_urb
// 地址：0xc05c1938
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_init_urb(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __memzero(param_1,0x80);
  *param_1 = 1;
  param_1[8] = param_1 + 7;
  param_1[5] = param_1 + 5;
  param_1[6] = param_1 + 5;
  param_1[7] = param_1 + 7;
  return;
}
