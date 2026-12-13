// 功能：将调用转交给 usb_control_msg。
// 名称：sierra_get_swoc_info
// 地址：0xc05ce52c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sierra_get_swoc_info(int *param_1,undefined4 param_2)

{
  usb_control_msg(param_1,*param_1 << 8 | 0x80000080,10,0xc0,0,0,param_2,0x3c,5000);
  return;
}
