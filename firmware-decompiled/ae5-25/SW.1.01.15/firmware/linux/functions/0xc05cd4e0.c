// 功能：功能未能确认；USB 设备的复位路径（usb_stor_port_reset），调用 usb_lock_device_for_reset、usb_reset_device、mutex_unlock。
// 名称：usb_stor_port_reset
// 地址：0xc05cd4e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_stor_port_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x270);
  iVar1 = iVar2 << 0x1b;
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = usb_lock_device_for_reset
                      (*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1,iVar2,param_4);
    if (-1 < iVar1) {
      if (*(int *)(param_1 + 0x1c) << 0x1c < 0) {
        iVar1 = -5;
      }
      else {
        iVar1 = usb_reset_device(*(undefined4 *)(param_1 + 0xc));
      }
      mutex_unlock(*(int *)(param_1 + 0xc) + 0xa4);
    }
  }
  return iVar1;
}
