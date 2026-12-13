// 功能：功能未能确认；可见对 printk、sprintf 的调用。
// 名称：level_show
// 地址：0xc05c6e08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void level_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;

  if (_DAT_c084a4fc == 0) {
    _DAT_c084a4fc = 1;
    printk(&DAT_c07733b4);
  }
  param2 = "auto";
  if ((*(uint *)(param_1 + -0x58) != 8) &&
     (param2 = (char *)((int)*(char *)(param_1 + 0x98) >> 0x20 & 0xc06f10a8),
     *(uint *)(param_1 + -0x58) < 8)) {
    param2 = "on";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
