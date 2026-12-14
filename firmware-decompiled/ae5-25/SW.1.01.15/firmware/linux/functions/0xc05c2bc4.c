// 功能：启用端点：按端点地址方向登记到 dev->ep_in/ep_out 数组并置 ep->enabled，skip_reset 为假时先复位端点。
// 名称：usb_enable_endpoint
// 地址：0xc05c2bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_enable_endpoint(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;

  bVar1 = *(byte *)(param_2 + 2);
  bVar2 = (*(byte *)(param_2 + 3) & 3) == 0;
  if (param_3 != 0) {
    usb_hcd_reset_endpoint();
  }
  if ((bVar2 || -1 < (char)bVar1) &&
     (*(int *)(param_1 + ((bVar1 & 0xf) + 0x82) * 4) = param_2, !bVar2 && -1 < (char)bVar1)) {
    *(undefined4 *)(param_2 + 0x30) = 1;
    return;
  }
  *(int *)(param_1 + ((bVar1 & 0xf) + 0x72) * 4) = param_2;
  *(undefined4 *)(param_2 + 0x30) = 1;
  return;
}
