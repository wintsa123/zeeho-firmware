// 功能：功能未能确认；可见对 disableIRQinterrupts、__usb_unanchor_urb 的调用。
// 名称：usb_scuttle_anchored_urbs
// 地址：0xc05c1a08
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_scuttle_anchored_urbs
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int *piVar1;

  disableIRQinterrupts();
  piVar1 = (int *)*param_1;
  while (param_1 != piVar1) {
    __usb_unanchor_urb(param_1[1] + -0x1c,param_1,param_3,piVar1,param_4);
    param_3 = extraout_r2;
    piVar1 = (int *)*param_1;
  }
  return;
}
