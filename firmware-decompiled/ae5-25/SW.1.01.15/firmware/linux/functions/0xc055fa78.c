// 功能：显示 tty_active。
// 名称：show_tty_active
// 地址：0xc055fa78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_tty_active(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"tty%d\n",_DAT_c084861c + 1);
  return;
}
