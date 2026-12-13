// 功能：将调用转交给 blocking_notifier_chain_register。
// 名称：usb_register_notify
// 地址：0xc05ca4bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_register_notify(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c08259d0,param_1);
  return;
}
