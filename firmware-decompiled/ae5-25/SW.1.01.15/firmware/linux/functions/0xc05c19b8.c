// 功能：功能未能确认；可见对 disableIRQinterrupts、usb_get_urb 的调用。
// 名称：usb_get_from_anchor
// 地址：0xc05c19b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_get_from_anchor(int *param_1)

{
  int iVar1;

  disableIRQinterrupts();
  if (param_1 == (int *)*param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1 + -0x1c;
    usb_get_urb(iVar1);
    __usb_unanchor_urb(iVar1,param_1);
  }
  return iVar1;
}
