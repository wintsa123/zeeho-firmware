// 功能：功能未能确认；可见对 clockevents_exchange_device、tick_setup_device_constprop_0 的调用。
// 名称：tick_install_replacement
// 地址：0xc044ec10
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_install_replacement(int param_1)

{
  clockevents_exchange_device(DAT_c0816c20,param_1);
  tick_setup_device_constprop_0(param_1);
  if (*(int *)(param_1 + 0x34) << 0x1e < 0) {
    tick_oneshot_notify();
    return;
  }
  return;
}
