// 功能：功能未能确认；USB 设备的复位路径（usb_reset_endpoint），调用 usb_hcd_reset_endpoint。
// 名称：usb_reset_endpoint
// 地址：0xc05c26d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_reset_endpoint(int param_1,uint param_2)

{
  int iVar1;

  if ((int)(param_2 << 0x18) < 0) {
    iVar1 = (param_2 & 0xf) + 0x72;
  }
  else {
    iVar1 = (param_2 & 0xf) + 0x82;
  }
  if (*(int *)(param_1 + iVar1 * 4) == 0) {
    return;
  }
  usb_hcd_reset_endpoint();
  return;
}
