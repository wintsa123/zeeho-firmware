// 功能：返回表达式 param_1 == (int *)*param_1 的值。
// 名称：usb_anchor_empty
// 地址：0xc05c1160
// 组件：Linux
// 反编译器：Ghidra 12.2

bool usb_anchor_empty(int *param_1)

{
  return param_1 == (int *)*param_1;
}
