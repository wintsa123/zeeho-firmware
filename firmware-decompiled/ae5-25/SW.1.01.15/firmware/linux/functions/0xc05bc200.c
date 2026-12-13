// 功能：功能未能确认；USB 设备的新建路径（usb_new_device），调用 __pm_runtime_set_status、__pm_runtime_use_autosuspend、pm_runtime_enable。
// 名称：usb_new_device
// 地址：0xc05bc200
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_new_device(int *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;

  if (param_1[0xc] != 0) {
    *(ushort *)(param_1 + 0x31) = *(ushort *)(param_1 + 0x31) & 0xfefe;
  }
  piVar8 = param_1 + 0x1c;
  __pm_runtime_set_status(piVar8,0);
  piVar7 = param_1 + 0x40;
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar2 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar2);
  *piVar7 = *piVar7 + 1;
  __pm_runtime_use_autosuspend(piVar8,1);
  pm_runtime_enable(piVar8);
  usb_disable_autosuspend(param_1);
  if ((char)param_1[0x6b] != '\x1f') {
    if ((param_1[0x70] == 0) && (iVar3 = usb_get_configuration(param_1), iVar3 < 0)) {
      if (iVar3 != -0x13) {
        dev_err(piVar8,"can\'t read configurations, error %d\n",iVar3);
      }
      goto LAB_c05bc41c;
    }
    iVar3 = usb_cache_string(param_1,*(undefined1 *)((int)param_1 + 0x1b7));
    param_1[0x96] = iVar3;
    iVar3 = usb_cache_string(param_1,*(undefined1 *)((int)param_1 + 0x1b6));
    param_1[0x97] = iVar3;
    iVar3 = usb_cache_string(param_1,(char)param_1[0x6e]);
    param_1[0x98] = iVar3;
    usb_detect_interface_quirks(param_1);
  }
  param_1[0x5c] = (*param_1 + *(int *)(param_1[0xd] + 4) * 0x80) - 0x81U | 0xbd00000;
  _dev_info(piVar8,"New USB device found, idVendor=%04x, idProduct=%04x\n",(short)param_1[0x6c],
            *(undefined2 *)((int)param_1 + 0x1b2));
  uVar9 = (uint)*(byte *)(param_1 + 0x6e);
  _dev_info(piVar8,"New USB device strings: Mfr=%d, Product=%d, SerialNumber=%d\n",
            *(undefined1 *)((int)param_1 + 0x1b6),*(undefined1 *)((int)param_1 + 0x1b7),uVar9);
  if (param_1[0x96] != 0) {
    _dev_info(piVar8,"%s: %s\n","Product",param_1[0x96],uVar9);
  }
  if (param_1[0x97] != 0) {
    _dev_info(piVar8,"%s: %s\n","Manufacturer",param_1[0x97],uVar9);
  }
  if (param_1[0x98] != 0) {
    _dev_info(piVar8,"%s: %s\n","SerialNumber",param_1[0x98],uVar9);
    pcVar10 = (char *)param_1[0x98];
    if (pcVar10 != (char *)0x0) {
      sVar4 = strlen(pcVar10);
      add_device_randomness(pcVar10,sVar4);
    }
  }
  pcVar10 = (char *)param_1[0x96];
  if (pcVar10 != (char *)0x0) {
    sVar4 = strlen(pcVar10);
    add_device_randomness(pcVar10,sVar4);
  }
  pcVar10 = (char *)param_1[0x97];
  if (pcVar10 != (char *)0x0) {
    sVar4 = strlen(pcVar10);
    add_device_randomness(pcVar10,sVar4);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x31) << 0x1d)) {
    *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) | 2;
  }
  iVar3 = param_1[0xc];
  if (iVar3 != 0) {
    iVar6 = 0;
    if (*(int *)(iVar3 + 0x1c4) != 0) {
      if (*(int *)(iVar3 + 0x26c) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(*(int *)(*(int *)(iVar3 + 0x1c4) + 0x50) + 0x6c);
      }
    }
    uVar9 = (uint)*(byte *)((int)param_1 + 0x24e);
    iVar5 = *(int *)(*(int *)(*(int *)(iVar6 + 0x114) + (uVar9 + 0x3fffffff) * 4) + 0x14c);
    if (iVar5 == 1) {
      param_1[0xa3] = 1;
    }
    else if (iVar5 - 2U < 2) {
LAB_c05bc3c4:
      param_1[0xa3] = 2;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x50);
      if ((int)((uint)*(ushort *)(iVar6 + 3) << 0x1d) < 0) {
        if (*(char *)(iVar3 + 0x1ae) == '\x03') {
          iVar3 = (int)(uint)*(ushort *)(iVar6 + 10) >> uVar9;
        }
        else {
          iVar3 = (int)(uint)*(byte *)(iVar6 + (uint)(*(byte *)((int)param_1 + 0x24e) >> 3) + 7) >>
                  (uVar9 & 7);
        }
        if (iVar3 << 0x1f < 0) goto LAB_c05bc3c4;
        param_1[0xa3] = 1;
      }
    }
  }
  iVar3 = device_add(piVar8);
  if (iVar3 == 0) {
    iVar3 = param_1[0xc];
    if (iVar3 == 0) {
LAB_c05bc45e:
      usb_create_ep_devs(piVar8,param_1 + 0xe,param_1);
      param_1[0x47] = -30000;
      __pm_runtime_suspend(piVar8,0xc);
      return 0;
    }
    iVar6 = 0;
    if (*(int *)(iVar3 + 0x1c4) != 0) {
      if (*(int *)(iVar3 + 0x26c) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(*(int *)(*(int *)(iVar3 + 0x1c4) + 0x50) + 0x6c);
      }
    }
    bVar1 = *(byte *)((int)param_1 + 0x24e);
    piVar7 = param_1 + 0x1e;
    iVar11 = *(int *)(*(int *)(iVar6 + 0x114) + (bVar1 + 0x3fffffff) * 4);
    iVar5 = iVar11 + 0x10;
    iVar3 = sysfs_create_link(piVar7,iVar5,"port");
    if (iVar3 == 0) {
      iVar3 = sysfs_create_link(iVar5,piVar7,"device");
      if (iVar3 == 0) {
        iVar3 = _test_and_set_bit((uint)bVar1,iVar6 + 0x48);
        if (iVar3 == 0) {
          __pm_runtime_resume(iVar11 + 8,4);
        }
        goto LAB_c05bc45e;
      }
      sysfs_remove_link(piVar7,"port");
    }
  }
  else {
    dev_err(piVar8,"can\'t device_add, error %d\n");
  }
LAB_c05bc41c:
  usb_set_device_state(param_1,0);
  __pm_runtime_disable(piVar8,1);
  __pm_runtime_set_status(piVar8,2);
  return iVar3;
}
