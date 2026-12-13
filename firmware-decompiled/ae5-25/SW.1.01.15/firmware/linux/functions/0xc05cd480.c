// 功能：功能未能确认；可见对 usb_stor_control_msg、_dev_info 的调用。
// 名称：usb_stor_Bulk_max_lun
// 地址：0xc05cd480
// 组件：Linux
// 反编译器：Ghidra 12.2

byte usb_stor_Bulk_max_lun(int param_1)

{
  byte bVar1;
  int iVar2;

  **(undefined1 **)(param_1 + 0xac) = 0;
  iVar2 = usb_stor_control_msg
                    (param_1,*(undefined4 *)(param_1 + 0x2c),0xfe,0xa1,0,
                     *(undefined1 *)(param_1 + 0x43),*(undefined4 *)(param_1 + 0xac),1,1000);
  if (iVar2 < 1) {
    bVar1 = 0;
  }
  else {
    bVar1 = **(byte **)(param_1 + 0xac);
    if (0xf < bVar1) {
      _dev_info(*(int *)(param_1 + 0x10) + 0x20,"Max LUN %d is not valid, using 0 instead");
      return 0;
    }
  }
  return bVar1;
}
