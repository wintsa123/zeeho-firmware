// 功能：功能未能确认；USB 设备的探测路径（usb_probe_interface），调用 usb_device_is_owned、dev_err、usb_match_dynamic_id。
// 名称：usb_probe_interface
// 地址：0xc05c4604
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_probe_interface(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  piVar6 = param_1 + -8;
  iVar5 = *param_1;
  iVar8 = iVar5 + -0x70;
  iVar7 = param_1[0x11];
  *(byte *)(param_1 + -2) = *(byte *)(param_1 + -2) & 0xdf;
  iVar1 = usb_device_is_owned(iVar8);
  if (iVar1 != 0) {
    return -0x13;
  }
  if (-1 < (int)((uint)*(byte *)(iVar5 + 0x1e0) << 0x1c)) {
    dev_err(param_1,"Device is not authorized for usage\n");
    return -0x13;
  }
  if (-1 < (char)param_1[-2]) {
    dev_err(param_1,"Interface %d is not authorized for usage\n",*(undefined1 *)(param_1[-8] + 2),
            param_1[-8],param_4);
    return -0x13;
  }
  iVar1 = usb_match_dynamic_id(piVar6,iVar7 + -0x30);
  if (iVar1 == 0) {
    if (*(int *)(iVar7 + -0xc) == 0) {
      return -0x13;
    }
    iVar1 = usb_match_id_part_0(piVar6);
    if (iVar1 == 0) {
      return -0x13;
    }
  }
  iVar2 = usb_autoresume_device(iVar8);
  if (iVar2 != 0) {
    return iVar2;
  }
  param_1[-3] = 1;
  __pm_runtime_set_status(param_1,0);
  *(byte *)((int)param_1 + 0x99) = *(byte *)((int)param_1 + 0x99) & 0xfe;
  uVar4 = (uint)*(byte *)(iVar7 + 0x44);
  if ((int)(uVar4 << 0x1e) < 0) {
    pm_runtime_enable(param_1);
    uVar4 = (uint)*(byte *)(iVar7 + 0x44);
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    iVar3 = usb_unlocked_disable_lpm(iVar8);
    iVar2 = 0;
    if (iVar3 == 0) goto LAB_c05c4690;
    dev_err(param_1,"%s Failed to disable LPM for driver %s\n.","usb_probe_interface",
            *(undefined4 *)(iVar7 + -0x30));
    param_1[0x13] = 0;
    *(byte *)(param_1 + -2) = *(byte *)(param_1 + -2) & 0xf7;
    param_1[-3] = 0;
  }
  else {
    iVar2 = -0x13;
LAB_c05c4690:
    if ((int)((uint)*(byte *)(param_1 + -2) << 0x1b) < 0) {
      iVar3 = usb_set_interface(iVar8,*(undefined1 *)(param_1[-8] + 2),0);
      if (-1 < iVar3) {
        *(byte *)(param_1 + -2) = *(byte *)(param_1 + -2) & 0xef;
        goto LAB_c05c4698;
      }
    }
    else {
LAB_c05c4698:
      iVar3 = (**(code **)(iVar7 + -0x2c))(piVar6,iVar1);
      if (iVar3 == 0) {
        param_1[-3] = 2;
        if (iVar2 == 0) {
          usb_unlocked_enable_lpm(iVar8);
        }
        goto LAB_c05c46b2;
      }
    }
    param_1[0x13] = 0;
    param_1[-3] = 0;
    *(byte *)(param_1 + -2) = *(byte *)(param_1 + -2) & 0xf7;
    if (iVar2 == 0) {
      usb_unlocked_enable_lpm(iVar8);
    }
  }
  if ((int)((uint)*(byte *)(iVar7 + 0x44) << 0x1e) < 0) {
    __pm_runtime_disable(param_1,1);
  }
  __pm_runtime_set_status(param_1,2);
LAB_c05c46b2:
  *(undefined4 *)(iVar5 + 0xac) = 0xffff8ad0;
  __pm_runtime_suspend(iVar5,0xc);
  return iVar3;
}
