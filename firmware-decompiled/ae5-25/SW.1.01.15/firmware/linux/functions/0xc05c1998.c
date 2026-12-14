// 功能：检查 URB 是否挂在 anchor 上，关中断后调用 __usb_unanchor_urb 将其摘除。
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
