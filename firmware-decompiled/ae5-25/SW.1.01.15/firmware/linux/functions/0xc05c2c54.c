// 功能：切换接口 altsetting：校验接口与目标 altsetting，禁用旧端点与 LPM、切换带宽、发送 SET_INTERFACE 控制请求，更新 altsetting 指针并重建 sysfs 与 LPM。
// 名称：usb_set_interface
// 地址：0xc05c2c54
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_set_interface(int *param_1,undefined2 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar9 = param_1[0xd];
  if (param_1[6] == 8) {
    return -0x71;
  }
  iVar2 = usb_ifnum_to_if();
  if (iVar2 == 0) {
    return -0x16;
  }
  bVar1 = *(byte *)(iVar2 + 0x18);
  if ((bVar1 & 4) != 0) {
    return -0x13;
  }
  iVar3 = usb_altnum_to_altsetting(iVar2,param_3);
  if (iVar3 == 0) {
    dev_warn(param_1 + 0x1c,"selecting invalid altsetting %d\n",param_3);
    return -0x16;
  }
  usb_disable_interface(param_1,iVar2,bVar1 & 4);
  mutex_lock(*(undefined4 *)(iVar9 + 0x110));
  iVar4 = usb_disable_lpm(param_1);
  if (iVar4 != 0) {
    dev_err(iVar2 + 0x20,"%s Failed to disable LPM\n.","usb_set_interface");
    mutex_unlock(*(undefined4 *)(iVar9 + 0x110));
    return -0xc;
  }
  iVar7 = *(int *)(iVar2 + 4);
  iVar4 = 0;
  iVar5 = 0;
  if (*(char *)(iVar7 + 4) != '\0') {
    do {
      iVar4 = iVar4 + 1;
      iVar7 = *(int *)(iVar7 + 0x14) + iVar5;
      iVar5 = iVar5 + 0x38;
      *(undefined4 *)(iVar7 + 0x34) = 0;
      iVar7 = *(int *)(iVar2 + 4);
    } while (iVar4 < (int)(uint)*(byte *)(iVar7 + 4));
  }
  iVar4 = usb_hcd_alloc_bandwidth(param_1,0,iVar7,iVar3);
  if (iVar4 < 0) {
    _dev_info(param_1 + 0x1c,"Not enough bandwidth for altsetting %d\n",param_3);
    usb_enable_lpm(param_1);
    mutex_unlock(*(undefined4 *)(iVar9 + 0x110));
    return iVar4;
  }
  if (((param_1[0x9c] & 4U) == 0) &&
     (iVar4 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,0xb,1,param_3 & 0xffff,param_2,0,0,
                              5000), iVar4 != -0x20)) {
    if (iVar4 < 0) goto LAB_c05c2cf6;
    mutex_unlock(*(undefined4 *)(iVar9 + 0x110));
    if (iVar3 != *(int *)(iVar2 + 4)) {
      remove_intf_ep_devs(iVar2);
      usb_remove_sysfs_intf_files(iVar2);
    }
    usb_disable_interface(param_1,iVar2,1);
    *(int *)(iVar2 + 4) = iVar3;
    usb_unlocked_enable_lpm(param_1);
  }
  else {
    if (*(int *)(iVar2 + 8) != 1) {
      iVar4 = -0x20;
LAB_c05c2cf6:
      usb_hcd_alloc_bandwidth(param_1,0,iVar3,*(undefined4 *)(iVar2 + 4));
      usb_enable_lpm(param_1);
      mutex_unlock(*(undefined4 *)(iVar9 + 0x110));
      return iVar4;
    }
    mutex_unlock(*(undefined4 *)(iVar9 + 0x110));
    if (iVar3 != *(int *)(iVar2 + 4)) {
      remove_intf_ep_devs(iVar2);
      usb_remove_sysfs_intf_files(iVar2);
    }
    usb_disable_interface(param_1,iVar2,1);
    *(int *)(iVar2 + 4) = iVar3;
    usb_unlocked_enable_lpm(param_1);
    if (*(char *)(iVar3 + 4) != '\0') {
      iVar9 = 0;
      iVar4 = 0;
      do {
        iVar9 = iVar9 + 1;
        iVar5 = *(int *)(iVar3 + 0x14) + iVar4;
        iVar4 = iVar4 + 0x38;
        uVar8 = (uint)*(byte *)(iVar5 + 2);
        uVar6 = (uVar8 & 0xf) << 0xf | *param_1 << 8;
        if ((int)(uVar8 << 0x18) < 0) {
          uVar6 = uVar6 | 0x80;
        }
        usb_clear_halt(param_1,uVar6);
      } while (iVar9 < (int)(uint)*(byte *)(iVar3 + 4));
    }
  }
  usb_enable_interface(param_1,iVar2,1);
  if ((int)((uint)*(byte *)(iVar2 + 0x48) << 0x1e) < 0) {
    usb_create_sysfs_intf_files(iVar2);
    create_intf_ep_devs(iVar2);
    return 0;
  }
  return 0;
}
