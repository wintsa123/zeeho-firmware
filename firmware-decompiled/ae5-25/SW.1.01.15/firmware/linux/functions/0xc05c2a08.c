// 功能：功能未能确认；USB 设备的禁用路径（usb_disable_endpoint），调用 usb_hcd_flush_endpoint、usb_hcd_disable_endpoint。
// 名称：usb_disable_endpoint
// 地址：0xc05c2a08
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_disable_endpoint(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = param_1 + (param_2 & 0xf) * 4;
  if ((param_2 & 0x80) == 0) {
    iVar2 = *(int *)(iVar1 + 0x208);
    if (param_3 != 0) {
      *(undefined4 *)(iVar1 + 0x208) = 0;
joined_r0xc05c2a3a:
      if (iVar2 == 0) {
        return;
      }
      *(undefined4 *)(iVar2 + 0x30) = 0;
      usb_hcd_flush_endpoint(param_1,iVar2);
      usb_hcd_disable_endpoint(param_1,iVar2);
      return;
    }
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x1c8);
    if (param_3 != 0) {
      *(undefined4 *)(iVar1 + 0x1c8) = 0;
      goto joined_r0xc05c2a3a;
    }
  }
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(iVar2 + 0x30) = 0;
  usb_hcd_flush_endpoint(param_1,iVar2);
  return;
}
