// 功能：功能未能确认；可见对 hcd_bus_resume、usb_port_resume 的调用。
// 名称：generic_resume
// 地址：0xc05ca538
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_resume(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    hcd_bus_resume();
    return;
  }
  usb_port_resume();
  return;
}
