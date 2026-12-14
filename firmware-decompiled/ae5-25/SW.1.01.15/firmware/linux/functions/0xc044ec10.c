// 功能：安装新的 tick 设备：与当前设备交换，初始化 tick 设备，并在支持单次模式时通知 oneshot 用户。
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
