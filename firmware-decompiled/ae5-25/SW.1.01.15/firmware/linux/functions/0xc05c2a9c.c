// 功能：功能未能确认；USB 设备的禁用路径（usb_disable_device），调用 remove_intf_ep_devs、device_del、put_device。
// 名称：usb_disable_device
// 地址：0xc05c2a9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_disable_device(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x1c4);
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 4) != '\0') {
      iVar1 = 0;
      do {
        iVar3 = iVar1 + 0x14;
        iVar1 = iVar1 + 1;
        iVar2 = *(int *)(iVar2 + iVar3 * 4);
        *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) | 4;
        iVar2 = *(int *)(param_1 + 0x1c4);
      } while (iVar1 < (int)(uint)*(byte *)(iVar2 + 4));
      if (*(byte *)(iVar2 + 4) != 0) {
        iVar1 = 0;
        do {
          iVar3 = iVar1 + 0x14;
          iVar1 = iVar1 + 1;
          iVar3 = *(int *)(iVar2 + iVar3 * 4);
          if ((int)((uint)*(byte *)(iVar3 + 0x48) << 0x1e) < 0) {
            remove_intf_ep_devs(iVar3);
            device_del(iVar3 + 0x20);
            iVar2 = *(int *)(param_1 + 0x1c4);
          }
        } while (iVar1 < (int)(uint)*(byte *)(iVar2 + 4));
        if (*(byte *)(iVar2 + 4) != 0) {
          iVar1 = 0;
          do {
            iVar3 = iVar1 + 0x14;
            iVar1 = iVar1 + 1;
            put_device(*(int *)(iVar2 + iVar3 * 4) + 0x20);
            *(undefined4 *)(*(int *)(param_1 + 0x1c4) + iVar3 * 4) = 0;
            iVar2 = *(int *)(param_1 + 0x1c4);
          } while (iVar1 < (int)(uint)*(byte *)(iVar2 + 4));
        }
      }
    }
    usb_disable_usb2_hardware_lpm(param_1);
    usb_unlocked_disable_lpm(param_1);
    usb_disable_ltm(param_1);
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    if (*(int *)(param_1 + 0x18) == 7) {
      usb_set_device_state(param_1,6);
    }
  }
  if (*(int *)(*(int *)(iVar4 + 0x9c) + 0x84) != 0) {
    iVar2 = param_2;
    if (param_2 < 0x10) {
      do {
        usb_disable_endpoint(param_1,iVar2,0);
        iVar1 = iVar2 + 1;
        usb_disable_endpoint(param_1,iVar2 + 0x80,0);
        iVar2 = iVar1;
      } while (iVar1 != 0x10);
    }
    mutex_lock(*(undefined4 *)(iVar4 + 0x110));
    usb_hcd_alloc_bandwidth(param_1,0,0);
    mutex_unlock(*(undefined4 *)(iVar4 + 0x110));
  }
  if (param_2 < 0x10) {
    do {
      usb_disable_endpoint(param_1,param_2,1);
      iVar2 = param_2 + 0x80;
      param_2 = param_2 + 1;
      usb_disable_endpoint(param_1,iVar2);
    } while (param_2 != 0x10);
  }
  return;
}
