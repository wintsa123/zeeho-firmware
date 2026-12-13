// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：control_show
// 地址：0xc05891bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void control_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;
  char in_CY;

  param2 = (char *)((int)*(char *)(param_1 + 0x98) >> 0x20 & 0xc06ee828);
  if (in_CY == '\0') {
    param2 = "on";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
