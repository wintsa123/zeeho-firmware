// 功能：功能未能确认；可见对 remove_proc_entry 的调用。
// 名称：input_proc_exit
// 地址：0xc0616174
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void input_proc_exit(void)

{
  remove_proc_entry("devices",_DAT_c084aadc);
  remove_proc_entry("handlers",_DAT_c084aadc);
  remove_proc_entry("bus/input",0);
  return;
}
