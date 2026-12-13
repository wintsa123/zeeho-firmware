// 功能：功能未能确认；可见对 __tick_nohz_idle_enter_constprop_0 的调用。
// 名称：tick_nohz_irq_exit
// 地址：0xc044f914
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_nohz_irq_exit(void)

{
  if (DAT_c0816d00 == 0) {
    return;
  }
  __tick_nohz_idle_enter_constprop_0();
  return;
}
