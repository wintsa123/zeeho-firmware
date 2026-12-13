// 功能：将调用转交给 __send_signal_constprop_0，不传入参数。
// 名称：__group_send_sig_info
// 地址：0xc0425ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __group_send_sig_info(void)

{
  __send_signal_constprop_0();
  return;
}
