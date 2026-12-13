// 功能：功能未能确认；可见对 usb_state_string、sprintf 的调用。
// 名称：state_show
// 地址：0xc05d2bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void state_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;

  param2 = (char *)usb_state_string(*(undefined4 *)(*(int *)(param_1 + -4) + 0x2c));
  sprintf(param_3,"%s\n",param2);
  return;
}
