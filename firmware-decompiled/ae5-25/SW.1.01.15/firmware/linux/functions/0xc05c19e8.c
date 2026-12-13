// 功能：功能未能确认；可见对 usb_get_from_anchor、usb_unlink_urb 的调用。
// 名称：usb_unlink_anchored_urbs
// 地址：0xc05c19e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_unlink_anchored_urbs(undefined4 param_1)

{
  int iVar1;

  while (iVar1 = usb_get_from_anchor(param_1), iVar1 != 0) {
    usb_unlink_urb();
    usb_free_urb(iVar1);
  }
  return;
}
