// 功能：功能未能确认；USB 设备的禁用路径（usb_disable_remote_wakeup），调用 usb_control_msg。
// 名称：usb_disable_remote_wakeup
// 地址：0xc05b9ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_disable_remote_wakeup(int *param_1)

{
  if ((uint)param_1[7] < 5) {
    usb_control_msg(param_1,*param_1 << 8 | 0x80000000,1,0,1,0,0,0,5000);
    return;
  }
  usb_control_msg(param_1,*param_1 << 8 | 0x80000000,3,1,0,0,0,0,5000);
  return;
}
