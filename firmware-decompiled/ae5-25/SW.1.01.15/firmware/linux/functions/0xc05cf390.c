// 功能：将调用转交给 usb_gadget_unregister_driver。
// 名称：usb_composite_unregister
// 地址：0xc05cf390
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_composite_unregister(int param_1)

{
  usb_gadget_unregister_driver(param_1 + 0x28);
  return;
}
