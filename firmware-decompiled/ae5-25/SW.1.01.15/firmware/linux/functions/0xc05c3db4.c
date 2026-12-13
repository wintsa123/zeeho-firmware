// 功能：功能未能确认；USB 设备的挂起路径（usb_suspend_both），调用 dev_err、usb_hcd_flush_endpoint、usb_get_status。
// 名称：usb_suspend_both
// 地址：0xc05c3db4
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_suspend_both(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_2a [6];

  uVar7 = *(uint *)(param_1 + 0x18);
  if ((uVar7 & 0xfffffff7) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x1c4);
  if (iVar2 == 0) {
    iVar4 = 0;
LAB_c05c3e98:
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)*(byte *)(iVar2 + 4);
    iVar4 = uVar6 - 1;
    if (uVar6 == 0) goto LAB_c05c3e98;
    while( true ) {
      iVar2 = *(int *)(iVar2 + (iVar4 + 0x14) * 4);
      if ((uVar7 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
        iVar1 = (**(code **)(*(int *)(iVar2 + 100) + -0x20))(iVar2,param_2);
        if (iVar1 != 0) {
          if ((param_2 & 0x400) != 0) goto LAB_c05c3e10;
          dev_err(iVar2 + 0x20,"suspend error %d\n",iVar1);
        }
        uVar7 = *(uint *)(param_1 + 0x18);
      }
      bVar8 = iVar4 == 0;
      iVar4 = iVar4 + -1;
      if (bVar8) break;
      iVar2 = *(int *)(param_1 + 0x1c4);
    }
    if ((uVar7 & 0xfffffff7) == 0) goto LAB_c05c3e24;
  }
  puVar3 = (undefined *)(*(int *)(param_1 + 0xb4) + -0x14);
  if (*(int *)(param_1 + 0xb4) == 0) {
    puVar3 = &DAT_c08259e0;
    *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) & 0xfe;
  }
  iVar1 = (**(code **)(puVar3 + 0xc))(param_1,param_2);
  if ((*(int *)(param_1 + 0x30) != 0) && ((param_2 & 0x400) == 0)) {
LAB_c05c3e24:
    puVar5 = (undefined4 *)(param_1 + 0x1c4);
    *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) & 0xfe;
    do {
      usb_hcd_flush_endpoint(param_1,puVar5[0x11]);
      puVar5 = puVar5 + 1;
      usb_hcd_flush_endpoint(param_1,*puVar5);
    } while (puVar5 != (undefined4 *)(param_1 + 0x204));
    return 0;
  }
  if ((iVar1 + 0x10U & 0xffffffef) == 0) {
    if (iVar1 == 0) goto LAB_c05c3e24;
  }
  else {
    iVar2 = usb_get_status(param_1,0,0,auStack_2a);
    if (iVar2 != 0) {
      dev_err(param_1 + 0x70,"Failed to suspend device, error %d\n",iVar1);
      return iVar1;
    }
  }
LAB_c05c3e10:
  iVar2 = *(int *)(param_1 + 0x1c4);
  if (iVar2 == 0) {
    return iVar1;
  }
  uVar7 = iVar4 + 1;
  if ((int)uVar6 <= (int)uVar7) {
    return iVar1;
  }
  while( true ) {
    iVar4 = uVar7 + 0x14;
    uVar7 = uVar7 + 1;
    usb_resume_interface_constprop_0(param_1,*(undefined4 *)(iVar2 + iVar4 * 4),0);
    if (uVar7 == uVar6) break;
    iVar2 = *(int *)(param_1 + 0x1c4);
  }
  return iVar1;
}
