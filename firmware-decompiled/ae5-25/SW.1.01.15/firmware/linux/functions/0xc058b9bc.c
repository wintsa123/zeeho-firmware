// 功能：功能未能确认；可见对 bus_register_notifier 的调用。
// 名称：pm_clk_add_notifier
// 地址：0xc058b9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_clk_add_notifier(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return;
  }
  *param_2 = 0xc058ba19;
  bus_register_notifier();
  return;
}
