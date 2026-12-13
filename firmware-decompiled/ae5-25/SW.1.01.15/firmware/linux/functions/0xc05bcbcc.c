// 功能：功能未能确认；可见对 mutex_lock、usb_autoresume_device 的调用。
// 名称：usb_remote_wakeup
// 地址：0xc05bcbcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_remote_wakeup(int param_1)

{
  int iVar1;

  mutex_lock(param_1 + 0xa4);
  if (*(int *)(param_1 + 0x18) == 8) {
    iVar1 = usb_autoresume_device(param_1);
    if (iVar1 == 0) {
      usb_autosuspend_device(param_1);
    }
  }
  else {
    iVar1 = 0;
  }
  mutex_unlock(param_1 + 0xa4);
  return iVar1;
}
