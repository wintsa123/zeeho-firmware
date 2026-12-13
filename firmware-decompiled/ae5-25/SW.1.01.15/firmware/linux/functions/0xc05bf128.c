// 功能：功能未能确认；USB 设备的轮询路径（usb_hcd_poll_rh_status），调用 usb_hcd_giveback_urb、mod_timer。
// 名称：usb_hcd_poll_rh_status
// 地址：0xc05bf128
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_poll_rh_status(int param_1)

{
  size_t __n;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_1e [10];

  if (-1 < (int)((uint)*(byte *)(param_1 + 0xac) << 0x1e)) {
    return;
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xac) << 0x1b)) && (*(int *)(param_1 + 0x88) == 0)) {
    return;
  }
  __n = (**(code **)(*(int *)(param_1 + 0x9c) + 0x4c))(param_1,auStack_1e);
  if ((int)__n < 1) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xac) << 0x1b)) {
      if (__n != 0) {
        return;
      }
      goto LAB_c05bf1f0;
    }
  }
  else {
    disableIRQinterrupts();
    iVar4 = *(int *)(param_1 + 0x88);
    if (iVar4 == 0) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 8;
      if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1b) < 0) {
        uVar3 = (*(uint *)(param_1 + 0xa8) & 7) >> 2;
        goto LAB_c05bf1b8;
      }
LAB_c05bf1f0:
      uVar3 = (uint)(*(int *)(param_1 + 0x88) != 0);
      goto LAB_c05bf1b8;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xfffffff7;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(size_t *)(iVar4 + 0x58) = __n;
    mmiocpy(*(void **)(iVar4 + 0x40),auStack_1e,__n);
    piVar2 = *(int **)(iVar4 + 0x18);
    iVar1 = *(int *)(iVar4 + 0x14);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(iVar4 + 0x14) = iVar4 + 0x14;
    *(int *)(iVar4 + 0x18) = iVar4 + 0x14;
    usb_hcd_giveback_urb(param_1,iVar4,0);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xac) << 0x1b)) {
      return;
    }
  }
  uVar3 = (*(uint *)(param_1 + 0xa8) & 7) >> 2;
LAB_c05bf1b8:
  if (uVar3 != 0) {
    mod_timer(param_1 + 0x70,0xffff8ad4,0xffffdf30);
  }
  return;
}
