// 功能：功能未能确认；可见对 disableIRQinterrupts、__usb_unanchor_urb 的调用。
// 名称：usb_unanchor_urb
// 地址：0xc05c1998
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_unanchor_urb(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    return;
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x24)) {
    __usb_unanchor_urb();
  }
  return;
}
