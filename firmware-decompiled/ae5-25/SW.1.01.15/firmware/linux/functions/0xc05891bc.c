// 功能：导出 runtime PM control 状态：控制标志为允许自动挂起时输出 on，否则输出 auto。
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
