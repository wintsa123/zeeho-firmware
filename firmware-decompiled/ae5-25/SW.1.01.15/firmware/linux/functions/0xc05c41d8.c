// 功能：功能未能确认；USB 设备的解绑路径（usb_unbind_interface），调用 usb_autoresume_device、usb_unlocked_disable_lpm、usb_disable_interface。
// 名称：usb_unbind_interface
// 地址：0xc05c41d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 usb_unbind_interface(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_34;

  piVar3 = param_1 + -8;
  iVar7 = param_1[0x11];
  iVar4 = *param_1;
  param_1[-3] = 3;
  iVar11 = iVar4 + -0x70;
  iVar1 = usb_autoresume_device(iVar11);
  uVar6 = (uint)*(byte *)(iVar7 + 0x44);
  if ((int)(uVar6 << 0x1d) < 0) {
    iStack_34 = usb_unlocked_disable_lpm(iVar11);
    uVar6 = (uint)*(byte *)(iVar7 + 0x44);
  }
  else {
    iStack_34 = -0x13;
  }
  if ((-1 < (int)(uVar6 << 0x1c)) || (*(int *)(iVar4 + -0x58) == 0)) {
    usb_disable_interface(iVar11,piVar3,0);
  }
  (**(code **)(iVar7 + -0x28))(piVar3);
  iVar5 = param_1[-7];
  if (*(char *)(iVar5 + 4) != '\0') {
    iVar10 = 0;
    iVar9 = 0;
    iVar2 = 0;
    do {
      iVar8 = iVar9 * 0x38 + *(int *)(iVar5 + 0x14);
      iVar9 = iVar9 + 1;
      if (*(int *)(iVar8 + 0x34) != 0) {
        if ((iVar10 == 0) && (iVar2 = kmem_cache_alloc(_DAT_c08424b0,0x24000c0), iVar2 == 0))
        goto LAB_c05c42ae;
        *(int *)(iVar2 + iVar10 * 4) = iVar8;
        iVar10 = iVar10 + 1;
        iVar5 = param_1[-7];
      }
    } while (iVar9 < (int)(uint)*(byte *)(iVar5 + 4));
    if (iVar10 != 0) {
      usb_free_streams(piVar3,iVar2,iVar10,0x24000c0);
      kfree(iVar2);
LAB_c05c42ae:
      iVar5 = param_1[-7];
    }
  }
  if (*(char *)(iVar5 + 3) == '\0') {
    usb_enable_interface(iVar11,piVar3);
  }
  else if (((iVar1 != 0) || ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1d) < 0)) ||
          (iVar5 = usb_set_interface(iVar11,*(undefined1 *)(param_1[-8] + 2),0), iVar5 < 0)) {
    *(byte *)(param_1 + -2) = *(byte *)(param_1 + -2) | 0x10;
  }
  param_1[0x13] = 0;
  param_1[-3] = 0;
  *(byte *)(param_1 + -2) = *(byte *)(param_1 + -2) & 0xf7;
  if (iStack_34 == 0) {
    usb_unlocked_enable_lpm(iVar11);
  }
  if ((int)((uint)*(byte *)(iVar7 + 0x44) << 0x1e) < 0) {
    __pm_runtime_disable(param_1,1);
  }
  __pm_runtime_set_status(param_1,2);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar4 + 0xac) = 0xffff8ad0;
    __pm_runtime_suspend(iVar4,0xc);
    return 0;
  }
  return 0;
}
