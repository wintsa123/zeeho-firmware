// 功能：功能未能确认；可见对 mutex_lock、usb_autoresume_device 的调用。
// 名称：usb_authorize_device
// 地址：0xc05bc558
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_authorize_device(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 + 0xa4;
  iVar4 = param_1 + 0x70;
  mutex_lock(iVar3);
  if ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1c) < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = usb_autoresume_device(param_1);
    if (-1 < iVar2) {
      if (((int)((uint)*(byte *)(param_1 + 0x250) << 0x1a) < 0) &&
         (iVar2 = usb_get_device_descriptor(param_1,0x12), iVar2 < 0)) {
        dev_err(iVar4,"can\'t re-read device descriptor for authorization: %d\n",iVar2);
      }
      else {
        *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 8;
        iVar1 = usb_choose_configuration(param_1);
        if ((-1 < iVar1) && (iVar2 = usb_set_configuration(param_1,iVar1), iVar2 != 0)) {
          dev_err(iVar4,"can\'t set config #%d, error %d\n",iVar1,iVar2);
        }
        _dev_info(iVar4,"authorized to connect\n");
      }
      usb_autosuspend_device(param_1);
      mutex_unlock(iVar3);
      return iVar2;
    }
    dev_err(iVar4,"can\'t autoresume for authorization: %d\n",iVar2);
  }
  mutex_unlock(iVar3);
  return iVar2;
}
