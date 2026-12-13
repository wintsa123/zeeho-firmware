// 功能：设置 port_feature。
// 名称：set_port_feature
// 地址：0xc05b947c
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_port_feature(int *param_1,undefined2 param_2,undefined2 param_3)

{
  usb_control_msg(param_1,*param_1 << 8 | 0x80000000,3,0x23,param_3,param_2,0,0,1000);
  return;
}
