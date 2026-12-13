// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：gadget_strings_manufacturer_show
// 地址：0xc05d15b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d15be) */

void gadget_strings_manufacturer_show(int param_1,char *param_2)

{
  char *param2;

  param2 = *(char **)(param_1 + -0xc);
  if (param2 == (char *)0x0) {
    param2 = "";
  }
  sprintf(param_2,"%s\n",param2);
  return;
}
