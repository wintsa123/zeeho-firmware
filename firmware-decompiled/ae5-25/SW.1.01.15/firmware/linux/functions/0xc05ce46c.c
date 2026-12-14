// 功能：特定 eUSCSI 设备初始化：发送 bRequest=0xc、bRequestType=0x41、wValue=1、超时 500 的控制请求。
// 名称：usb_stor_euscsi_init
// 地址：0xc05ce46c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_stor_euscsi_init(int param_1)

{
  usb_stor_control_msg(param_1,*(undefined4 *)(param_1 + 0x28),0xc,0x41,1,0,0,0,500);
  return 0;
}
