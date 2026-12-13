// 功能：功能未能确认；USB 设备的设置路径（usb_stor_set_xfer_buf），调用 usb_stor_access_xfer_buf。
// 名称：usb_stor_set_xfer_buf
// 地址：0xc05cca90
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_set_xfer_buf(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (*(uint *)(param_3 + 0x74) <= param_2) {
    param_2 = *(uint *)(param_3 + 0x74);
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uVar1 = usb_stor_access_xfer_buf(param_1,param_2,param_3,&uStack_14,&uStack_18,0);
  if (uVar1 < *(uint *)(param_3 + 0x74)) {
    *(uint *)(param_3 + 0x78) = *(uint *)(param_3 + 0x74) - uVar1;
  }
  return;
}
