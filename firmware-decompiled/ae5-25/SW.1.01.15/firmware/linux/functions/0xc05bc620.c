// 功能：功能未能确认；USB 设备的挂起路径（usb_port_suspend），调用 mutex_lock、usb_control_msg、usb_disable_usb2_hardware_lpm。
// 名称：usb_port_suspend
// 地址：0xc05bc620
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_port_suspend(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar4 = param_1[0xc];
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
  uVar6 = (uint)*(byte *)((int)param_1 + 0x24e);
  iVar7 = *(int *)(*(int *)(iVar5 + 0x114) + (uVar6 + 0x3fffffff) * 4);
  iVar4 = iVar7 + 0x154;
  mutex_lock(iVar4);
  if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) {
    if ((uint)param_1[7] < 5) {
      iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,3,0,1,0,0,0,5000);
    }
    else {
      iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,3,1,0,0x300,0,0,5000);
    }
    if ((iVar1 != 0) && ((int)(param_2 << 0x15) < 0)) goto LAB_c05bc724;
  }
  usb_disable_usb2_hardware_lpm(param_1);
  iVar1 = usb_disable_ltm(param_1);
  if (iVar1 == 0) {
    iVar1 = usb_unlocked_disable_lpm(param_1);
    if (iVar1 == 0) goto LAB_c05bc6b4;
    dev_err(param_1 + 0x1c,"Failed to disable LPM before suspend\n.");
    if ((param_2 & 0x400) == 0) {
LAB_c05bc770:
      iVar1 = *(int *)(iVar5 + 4);
      if (*(char *)(iVar1 + 0x1ae) != '\x03') goto LAB_c05bc6c2;
      goto LAB_c05bc77a;
    }
    usb_enable_ltm(param_1);
    usb_enable_usb2_hardware_lpm(param_1);
    if ((int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f) < 0) goto LAB_c05bc84c;
    iVar1 = -0xc;
LAB_c05bc80c:
    if ((param_2 & 0x400) != 0) goto LAB_c05bc724;
LAB_c05bc812:
    if (((int)((uint)*(byte *)(param_1 + 0x94) << 0x1e) < 0) &&
       (iVar1 = _test_and_clear_bit(uVar6,iVar5 + 0x48), iVar1 != 0)) {
      __pm_runtime_idle(iVar7 + 8,4);
    }
  }
  else {
    dev_err(param_1 + 0x1c,"Failed to disable LTM before suspend\n.");
    if ((int)(param_2 << 0x15) < 0) {
      usb_enable_usb2_hardware_lpm(param_1);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f)) {
        iVar1 = -0xc;
        goto LAB_c05bc724;
      }
LAB_c05bc84c:
      iVar1 = -0xc;
      usb_disable_remote_wakeup(param_1);
      goto LAB_c05bc724;
    }
    iVar1 = usb_unlocked_disable_lpm(param_1);
    if (iVar1 != 0) {
      dev_err(param_1 + 0x1c,"Failed to disable LPM before suspend\n.");
      goto LAB_c05bc770;
    }
LAB_c05bc6b4:
    iVar1 = *(int *)(iVar5 + 4);
    if (*(char *)(iVar1 + 0x1ae) == '\x03') {
LAB_c05bc77a:
      iVar1 = set_port_feature(iVar1,uVar6 | 0x300,5);
      if (iVar1 == 0) {
LAB_c05bc700:
        *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) | 4;
        msleep(10);
        goto LAB_c05bc712;
      }
LAB_c05bc78a:
      usb_unlocked_enable_lpm(param_1);
      usb_enable_ltm(param_1);
      usb_enable_usb2_hardware_lpm(param_1);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f)) goto LAB_c05bc80c;
      usb_disable_remote_wakeup(param_1);
      if ((param_2 & 0x400) != 0) goto LAB_c05bc724;
    }
    else {
      if ((int)(param_2 << 0x15) < 0) {
LAB_c05bc6f2:
        iVar1 = set_port_feature(iVar1,uVar6,2);
        if (iVar1 != 0) goto LAB_c05bc78a;
        goto LAB_c05bc700;
      }
LAB_c05bc6c2:
      if (((param_1 == (int *)0x0) || (param_1[0x71] == 0)) || (param_1[0x9b] == 0)) {
        if ((*(byte *)(param_1 + 0xa0) & 1) != 0) goto LAB_c05bc6f2;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1[0x71] + 0x50) + 0x6c);
        uVar3 = *(byte *)(param_1 + 0xa0) & 1;
        if (iVar2 != 0) {
          uVar3 = uVar3 + *(int *)(iVar2 + 0x80);
        }
        if (uVar3 != 0) goto LAB_c05bc6f2;
      }
LAB_c05bc712:
      usb_set_device_state(param_1,8);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xa0) << 0x1f)) goto LAB_c05bc812;
  }
  iVar1 = 0;
LAB_c05bc724:
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0x11c) = 0xffff8ad0;
  mutex_unlock(iVar4);
  return iVar1;
}
