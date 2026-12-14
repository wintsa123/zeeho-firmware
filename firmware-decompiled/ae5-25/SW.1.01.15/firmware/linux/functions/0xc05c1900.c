// 功能：将 anchor 标记为 poisoned，并遍历其全部 URB 逐个执行 usb_poison_urb 同步取消，释放临时引用。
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
