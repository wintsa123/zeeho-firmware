// 功能：功能未能确认；USB 设备的释放路径（usb_driver_release_interface），调用 device_release_driver、mutex_lock、usb_unbind_interface。
// 名称：usb_driver_release_interface
// 地址：0xc05c4368
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_driver_release_interface(int param_1,int param_2)

{
  byte bVar1;

  if (((*(int *)(param_2 + 100) == 0) || (*(int *)(param_2 + 100) != param_1 + 0x30)) ||
     (*(int *)(param_2 + 0x14) != 2)) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 0x48);
  *(undefined4 *)(param_2 + 0x14) = 3;
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    device_release_driver(param_2 + 0x20);
    return;
  }
  mutex_lock(param_2 + 0x54);
  usb_unbind_interface(param_2 + 0x20);
  *(uint *)(param_2 + 100) = (bVar1 & 3) >> 1;
  mutex_unlock(param_2 + 0x54);
  return;
}
