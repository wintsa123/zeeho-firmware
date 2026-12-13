// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：usb_poison_anchored_urbs
// 地址：0xc05c1900
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_poison_anchored_urbs(int *param_1)

{
  int *piVar1;
  int iVar2;

  disableIRQinterrupts();
  piVar1 = (int *)*param_1;
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
  while (param_1 != piVar1) {
    iVar2 = param_1[1] + -0x1c;
    usb_get_urb(iVar2);
    enableIRQinterrupts();
    usb_poison_urb(iVar2);
    usb_free_urb(iVar2);
    disableIRQinterrupts();
    piVar1 = (int *)*param_1;
  }
  enableIRQinterrupts();
  return;
}
