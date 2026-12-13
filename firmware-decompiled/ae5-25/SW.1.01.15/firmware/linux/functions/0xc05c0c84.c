// 功能：功能未能确认；可见对 disableIRQinterrupts、usb_get_dev 的调用。
// 名称：usb_hcd_unlink_urb
// 地址：0xc05c0c84
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_hcd_unlink_urb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x28);
  disableIRQinterrupts();
  if (*(int *)(param_1 + 8) < 1) {
    return -0x2b;
  }
  usb_get_dev(uVar2);
  iVar1 = unlink1(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x34),param_1,param_2,
                  *(int *)(param_1 + 0x28),param_4);
  if (iVar1 == 0) {
    iVar1 = -0x73;
  }
  usb_put_dev(uVar2);
  return iVar1;
}
