// 功能：将调用转交给 set_console。
// 名称：fn_lastcons
// 地址：0xc055c97c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fn_lastcons(void)

{
  set_console(_DAT_c0848728);
  return;
}
