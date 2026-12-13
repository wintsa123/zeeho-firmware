// 功能：将调用转交给 eloop_register_signal。
// 名称：eloop_register_signal_reconfig
// 地址：0x1b48e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_register_signal_reconfig(undefined4 param_1,undefined4 param_2)

{
  eloop_register_signal(1,param_1,param_2);
  return;
}
