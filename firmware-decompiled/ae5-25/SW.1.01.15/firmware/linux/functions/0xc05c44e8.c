// 功能：功能未能确认；可见对 unbind_marked_interfaces、rebind_marked_interfaces 的调用。
// 名称：usb_unbind_and_rebind_marked_interfaces
// 地址：0xc05c44e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_unbind_and_rebind_marked_interfaces(undefined4 param_1)

{
  unbind_marked_interfaces();
  rebind_marked_interfaces(param_1);
  return;
}
