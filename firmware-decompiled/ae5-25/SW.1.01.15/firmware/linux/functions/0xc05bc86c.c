// 功能：功能未能确认；USB 设备的恢复路径（usb_port_resume），调用 _test_and_set_bit、__pm_runtime_resume、mutex_lock。
// 名称：usb_port_resume
// 地址：0xc05bc86c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_port_resume(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort uStack_30;
  ushort uStack_2e;
  ushort uStack_2c;
  ushort auStack_2a [3];

  iVar4 = *(int *)(param_1 + 0x30);
  iVar5 = 0;
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0x1c4) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      if (*(int *)(iVar4 + 0x26c) != 0) {
        iVar5 = *(int *)(*(int *)(*(int *)(iVar4 + 0x1c4) + 0x50) + 0x6c);
      }
    }
  }
  uVar8 = (uint)*(byte *)(param_1 + 0x24e);
  iVar6 = *(int *)(*(int *)(iVar5 + 0x114) + (uVar8 + 0x3fffffff) * 4);
  iVar4 = _test_and_set_bit(uVar8,iVar5 + 0x48);
  if ((iVar4 == 0) && (iVar4 = __pm_runtime_resume(iVar6 + 8,4), iVar4 < 0)) {
    return iVar4;
  }
  iVar6 = iVar6 + 0x154;
  mutex_lock(iVar6);
  iVar4 = hub_ext_port_status(iVar5,uVar8,0,&uStack_2e,&uStack_30,0);
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar5 + 4);
    if (*(char *)(iVar4 + 0x1ae) == '\x03') {
      if ((uStack_2e & 0x1e0) == 0x60) goto LAB_c05bca3e;
    }
    else if ((int)((uint)uStack_2e << 0x1d) < 0) goto LAB_c05bc96a;
LAB_c05bc8ee:
    *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) & 0xfb;
    iVar4 = *(int *)(iVar5 + 4);
    if (*(char *)(iVar4 + 0x1ae) == '\x03') {
      if ((int)((uint)uStack_30 << 0x19) < 0) {
        usb_clear_port_feature(iVar4,uVar8,0x19);
      }
    }
    else if ((int)((uint)uStack_30 << 0x1d) < 0) {
      usb_clear_port_feature(iVar4,uVar8,0x12);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x250) << 0x1e)) {
      uVar3 = (uint)uStack_2e;
LAB_c05bc91e:
      auStack_2a[0] = (ushort)uVar3;
      uStack_2c = uStack_30;
LAB_c05bc92a:
      bVar1 = *(byte *)(param_1 + 0x280);
      iVar7 = 4;
      do {
        if ((int)((uint)bVar1 << 0x1e) < 0) {
          iVar4 = hub_port_warm_reset_required(iVar5,uVar8);
          if (iVar4 == 0) {
            uVar3 = (uint)auStack_2a[0];
            goto LAB_c05bc934;
          }
          goto LAB_c05bca9e;
        }
LAB_c05bc934:
        if (*(char *)(*(int *)(iVar5 + 4) + 0x1ae) == '\x03') {
          if ((uVar3 & 0x1e0) == 0x60) goto LAB_c05bc946;
          iVar4 = uVar3 << 0x16;
        }
        else {
          if ((int)(uVar3 << 0x1d) < 0) goto LAB_c05bc946;
          iVar4 = uVar3 << 0x17;
        }
        if (-1 < iVar4) goto LAB_c05bc946;
        if ((uVar3 & 1) != 0) {
          if ((int)(uVar3 << 0x1e) < 0) {
LAB_c05bca9e:
            if ((int)((uint)*(byte *)(param_1 + 0x280) << 0x1e) < 0) goto LAB_c05bcaa6;
          }
          else {
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x280) << 0x1e)) {
              if ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1e) < 0) {
                *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) | 2;
                goto LAB_c05bca9e;
              }
              goto LAB_c05bc946;
            }
LAB_c05bcaa6:
            uVar3 = (uint)uStack_2c;
            if ((int)(uVar3 << 0x1f) < 0) {
              usb_clear_port_feature(*(undefined4 *)(iVar5 + 4),uVar8,0x10);
              uVar3 = (uint)uStack_2c;
            }
            if ((int)(uVar3 << 0x1e) < 0) {
              usb_clear_port_feature(*(undefined4 *)(iVar5 + 4),uVar8,0x11);
            }
          }
          auStack_2a[0] = 0;
          if (*(int *)(param_1 + 0x1c4) == 0) {
            uVar2 = 6;
          }
          else {
            uVar2 = 7;
          }
          usb_set_device_state(param_1,uVar2);
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x280) << 0x1e)) goto LAB_c05bcaf0;
          iVar4 = *(int *)(param_1 + 0x270);
          goto joined_r0xc05bcae2;
        }
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) goto LAB_c05bc946;
        usleep_range(200,300);
        iVar4 = hub_ext_port_status(iVar5,uVar8,0,auStack_2a,&uStack_2c,0);
        if (iVar4 != 0) goto LAB_c05bc9d6;
        bVar1 = *(byte *)(param_1 + 0x280);
        uVar3 = (uint)auStack_2a[0];
      } while( true );
    }
  }
  else {
    iVar4 = *(int *)(iVar5 + 4);
    if (*(char *)(iVar4 + 0x1ae) == '\x03') {
LAB_c05bca3e:
      iVar4 = set_port_feature(iVar4,uVar8,5);
    }
    else {
LAB_c05bc96a:
      iVar4 = usb_clear_port_feature(iVar4,uVar8,2);
    }
    if (iVar4 == 0) {
      msleep(0x28);
      iVar4 = hub_ext_port_status(iVar5,uVar8,0,&uStack_2e,&uStack_30,0);
      msleep(10);
      if (iVar4 == 0) goto LAB_c05bc8ee;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x250) << 0x1e)) goto LAB_c05bc9c6;
  }
  iVar7 = 100;
  do {
    uVar3 = (uint)uStack_2e;
    if ((int)(uVar3 << 0x1f) < 0) goto LAB_c05bc91e;
    if (*(char *)(*(int *)(iVar5 + 4) + 0x1ae) == '\x03') {
      iVar4 = uVar3 << 0x16;
    }
    else {
      iVar4 = uVar3 << 0x17;
    }
    if (-1 < iVar4) goto LAB_c05bc946;
    msleep(0x14);
    iVar4 = hub_ext_port_status(iVar5,uVar8,0,&uStack_2e,&uStack_30,0);
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      uVar3 = (uint)uStack_2e;
      auStack_2a[0] = uStack_2e;
      uStack_2c = uStack_30;
      if (iVar4 == 0) goto LAB_c05bc92a;
      goto LAB_c05bc9d6;
    }
  } while (iVar4 == 0);
LAB_c05bc9c6:
  auStack_2a[0] = uStack_2e;
  uStack_2c = uStack_30;
LAB_c05bc9d6:
  if (-1 < iVar4) {
LAB_c05bc946:
    iVar4 = -0x13;
  }
LAB_c05bc94a:
  hub_port_logical_disconnect(iVar5,uVar8);
LAB_c05bc952:
  mutex_unlock(iVar6);
  return iVar4;
joined_r0xc05bcae2:
  if (iVar4 << 0x1b < 0) goto LAB_c05bc946;
  iVar4 = usb_reset_and_verify_device(param_1);
  if (iVar4 != 0) {
LAB_c05bcb28:
    if (iVar4 < 0) goto LAB_c05bc94a;
LAB_c05bcb2e:
    usb_enable_usb2_hardware_lpm(param_1);
    usb_enable_ltm(param_1);
    usb_unlocked_enable_lpm(param_1);
    goto LAB_c05bc952;
  }
LAB_c05bcaf0:
  auStack_2a[0] = 0;
  iVar4 = usb_get_status(param_1,0,0,auStack_2a);
  if (iVar4 == 0) {
    if ((*(int *)(param_1 + 0x1c4) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x280) << 0x1e)))
    {
      if (*(uint *)(param_1 + 0x1c) < 5) {
        if ((int)((uint)auStack_2a[0] << 0x1e) < 0) {
LAB_c05bcb7c:
          usb_disable_remote_wakeup(param_1);
        }
      }
      else {
        iVar5 = usb_get_status(param_1,1,0,auStack_2a);
        if ((iVar5 == 0) && ((auStack_2a[0] & 3) != 0)) goto LAB_c05bcb7c;
      }
    }
    goto LAB_c05bcb2e;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x280) << 0x1e) < 0) ||
     (-1 < (int)((uint)*(byte *)(param_1 + 0x250) << 0x1e))) goto LAB_c05bcb28;
  iVar4 = *(int *)(param_1 + 0x270);
  *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) | 2;
  goto joined_r0xc05bcae2;
}
