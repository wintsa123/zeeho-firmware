// 功能：显示 UDC 当前状态：读取 udc 状态字段并经 usb_state_string 转成字符串，sprintf 加上换行输出。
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
