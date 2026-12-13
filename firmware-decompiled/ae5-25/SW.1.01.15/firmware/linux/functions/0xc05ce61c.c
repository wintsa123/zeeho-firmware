// 功能：将调用转交给 usb_control_msg。
// 名称：sierra_set_ms_mode.constprop.0
// 地址：0xc05ce61c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sierra_set_ms_mode_constprop_0(int *param_1)

{
  usb_control_msg(param_1,*param_1 << 8 | 0x80000000,0xb,0x40,1,0,0,0,5000);
  return;
}
