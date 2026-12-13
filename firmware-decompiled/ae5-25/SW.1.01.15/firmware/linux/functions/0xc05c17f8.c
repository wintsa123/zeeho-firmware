// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：usb_kill_anchored_urbs
// 地址：0xc05c17f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_kill_anchored_urbs(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  disableIRQinterrupts();
  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    iVar2 = param_1[1] + -0x1c;
    usb_get_urb(iVar2);
    enableIRQinterrupts();
    usb_kill_urb(iVar2);
    usb_free_urb(iVar2);
    disableIRQinterrupts();
    puVar1 = (undefined4 *)*param_1;
  }
  enableIRQinterrupts();
  return;
}
