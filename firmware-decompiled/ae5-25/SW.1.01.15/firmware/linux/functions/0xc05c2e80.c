// 功能：功能未能确认；USB 设备的复位路径（usb_reset_configuration），调用 usb_disable_endpoint、mutex_lock、usb_disable_lpm。
// 名称：usb_reset_configuration
// 地址：0xc05c2e80
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_reset_configuration(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;

  iVar5 = param_1[0xd];
  if (param_1[6] == 8) {
    iVar3 = -0x71;
  }
  else {
    iVar3 = 1;
    do {
      usb_disable_endpoint(param_1,iVar3,1);
      iVar2 = iVar3 + 0x80;
      iVar3 = iVar3 + 1;
      usb_disable_endpoint(param_1,iVar2);
    } while (iVar3 != 0x10);
    iVar2 = param_1[0x71];
    mutex_lock(*(undefined4 *)(iVar5 + 0x110));
    iVar3 = usb_disable_lpm(param_1);
    if (iVar3 == 0) {
      puVar6 = (undefined4 *)(iVar2 + 0x4c);
      iVar1 = 0;
      if (*(char *)(iVar2 + 4) == '\0') {
        iVar3 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,*(undefined1 *)(iVar2 + 5),0,
                                0,0,5000);
        if (-1 < iVar3) {
LAB_c05c2f32:
          piVar7 = (int *)(iVar2 + 0x4c);
          mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
          iVar5 = 0;
          if (*(char *)(iVar2 + 4) != '\0') {
            do {
              while( true ) {
                piVar7 = piVar7 + 1;
                piVar4 = (int *)*piVar7;
                iVar5 = iVar5 + 1;
                iVar3 = usb_altnum_to_altsetting(piVar4,0);
                if (iVar3 == 0) {
                  iVar3 = *piVar4;
                }
                if (piVar4[1] != iVar3) {
                  remove_intf_ep_devs(piVar4);
                  usb_remove_sysfs_intf_files(piVar4);
                }
                piVar4[1] = iVar3;
                usb_enable_interface(param_1,piVar4,1);
                if (-1 < (int)((uint)*(byte *)(piVar4 + 0x12) << 0x1e)) break;
                usb_create_sysfs_intf_files(piVar4);
                create_intf_ep_devs(piVar4);
                if ((int)(uint)*(byte *)(iVar2 + 4) <= iVar5) goto LAB_c05c2f9c;
              }
            } while (iVar5 < (int)(uint)*(byte *)(iVar2 + 4));
          }
LAB_c05c2f9c:
          usb_unlocked_enable_lpm(param_1);
          return 0;
        }
      }
      else {
        while( true ) {
          puVar6 = puVar6 + 1;
          piVar7 = (int *)*puVar6;
          iVar3 = usb_altnum_to_altsetting(piVar7,0);
          if (iVar3 == 0) {
            iVar3 = *piVar7;
          }
          if ((piVar7[1] != iVar3) && (iVar3 = usb_hcd_alloc_bandwidth(param_1,0), iVar3 < 0)) {
            bVar8 = iVar1 == 0;
            iVar1 = iVar1 + -1;
            if (bVar8) goto LAB_c05c300e;
            goto LAB_c05c2fb4;
          }
          if ((int)(uint)*(byte *)(iVar2 + 4) <= iVar1 + 1) break;
          iVar1 = iVar1 + 1;
        }
        iVar3 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,*(undefined1 *)(iVar2 + 5),0,
                                0,0,5000);
        if (-1 < iVar3) goto LAB_c05c2f32;
LAB_c05c2fb4:
        puVar6 = (undefined4 *)(iVar2 + (iVar1 + 0x15) * 4);
        do {
          puVar6 = puVar6 + -1;
          piVar7 = (int *)*puVar6;
          iVar1 = usb_altnum_to_altsetting(piVar7,0);
          if (iVar1 == 0) {
            iVar1 = *piVar7;
          }
          if (piVar7[1] != iVar1) {
            usb_hcd_alloc_bandwidth(param_1,0);
          }
        } while ((undefined4 *)(iVar2 + 0x50) != puVar6);
      }
LAB_c05c300e:
      usb_enable_lpm(param_1);
      mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
    }
    else {
      dev_err(param_1 + 0x1c,"%s Failed to disable LPM\n.","usb_reset_configuration");
      mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
      iVar3 = -0xc;
    }
  }
  return iVar3;
}
