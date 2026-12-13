// 功能：清除 hub_feature。
// 名称：clear_hub_feature
// 地址：0xc05b94a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void clear_hub_feature(int *param_1,undefined2 param_2)

{
  usb_control_msg(param_1,*param_1 << 8 | 0x80000000,1,0x20,param_2,0,0,0,1000);
  return;
}
