// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：description_show
// 地址：0xc05e3a14
// 组件：Linux
// 反编译器：Ghidra 12.2

void description_show(int param_1,char *param_2)

{
  char *param2;

  param2 = *(char **)(param_1 + -0x24);
  if (param2 == (char *)0x0) {
    param2 = "(none)";
  }
  sprintf(param_2,"%s\n",param2);
  return;
}
