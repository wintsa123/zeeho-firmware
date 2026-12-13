// 功能：功能未能确认；USB 设备的初始化路径（usb_stor_huawei_e220_init），调用 usb_stor_control_msg。
// 名称：usb_stor_huawei_e220_init
// 地址：0xc05ce508
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_huawei_e220_init(int param_1)

{
  usb_stor_control_msg(param_1,*(undefined4 *)(param_1 + 0x28),3,0,1,0,0,0,100);
  return 0;
}
