// 功能：功能未能确认；USB 设备的移除路径（usb_remove_device），调用 usb_autopm_get_interface、_set_bit、hub_port_logical_disconnect。
// 名称：usb_remove_device
// 地址：0xc05bbcec
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_remove_device(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    return -0x16;
  }
  piVar2 = (int *)0x0;
  if (*(int *)(iVar1 + 0x1c4) != 0) {
    if (*(int *)(iVar1 + 0x26c) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = *(int **)(*(int *)(*(int *)(iVar1 + 0x1c4) + 0x50) + 0x6c);
    }
  }
  iVar3 = *piVar2;
  iVar1 = usb_autopm_get_interface(iVar3 + -0x20);
  if (-1 < iVar1) {
    _set_bit(*(undefined1 *)(param_1 + 0x24e),piVar2 + 0xf);
    hub_port_logical_disconnect(piVar2,*(undefined1 *)(param_1 + 0x24e));
    usb_autopm_put_interface(iVar3 + -0x20);
    iVar1 = 0;
  }
  return iVar1;
}
