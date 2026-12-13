// 功能：功能未能确认；USB 设备的恢复路径（usb_resume_both），调用 usb_resume_interface_constprop_0。
// 名称：usb_resume_both
// 地址：0xc05c3f08
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_resume_both(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x18) == 0) {
    return -0x13;
  }
  *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 1;
  if ((*(int *)(param_1 + 0x18) == 8) || ((int)((uint)*(byte *)(param_1 + 0x280) << 0x1e) < 0)) {
    if (*(int *)(param_1 + 0xb4) == 0) {
      *(undefined4 *)(param_1 + 0x11c) = 0xffff8ad0;
      return -0x6b;
    }
    if (*(int *)(param_1 + 0x270) << 0x1e < 0) {
      *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) | 2;
    }
    iVar1 = (**(code **)(*(int *)(param_1 + 0xb4) + -4))(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x11c) = 0xffff8ad0;
      return iVar1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x1c4);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 4) != '\0')) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 0x14;
      iVar3 = iVar3 + 1;
      usb_resume_interface_constprop_0
                (param_1,*(undefined4 *)(iVar1 + iVar2 * 4),(*(byte *)(param_1 + 0x280) & 3) >> 1,
                 iVar1,param_4);
      iVar1 = *(int *)(param_1 + 0x1c4);
    } while (iVar3 < (int)(uint)*(byte *)(iVar1 + 4));
  }
  *(undefined4 *)(param_1 + 0x11c) = 0xffff8ad0;
  *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) & 0xfd;
  return 0;
}
