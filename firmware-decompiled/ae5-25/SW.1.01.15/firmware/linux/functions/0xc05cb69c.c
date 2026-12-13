// 功能：功能未能确认；USB 设备的创建路径（usb_hub_create_port_device），调用 kmem_cache_alloc、_set_bit、dev_set_name。
// 名称：usb_hub_create_port_device
// 地址：0xc05cb69c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_hub_create_port_device
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  iVar9 = param_1[1];
  iVar3 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0,param_3,param_4,param_4);
  if (iVar3 == 0) {
    return -0xc;
  }
  iVar4 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(int *)(iVar3 + 0x148) = iVar4;
  if (iVar4 == 0) {
    kfree(iVar3);
    return -0xc;
  }
  iVar4 = param_2 + 0x3fffffff;
  *(int *)(param_1[0x45] + iVar4 * 4) = iVar3;
  *(char *)(iVar3 + 0x160) = (char)param_2;
  _set_bit(param_2,param_1 + 0x11);
  *(undefined4 *)(iVar3 + 8) = *param_1;
  if (*(char *)(iVar9 + 0x1ae) == '\x03') {
    *(undefined **)(iVar3 + 300) = &DAT_c0825a48;
    *(byte *)(iVar3 + 0x161) = *(byte *)(iVar3 + 0x161) & 0xf9 | 6;
  }
  else {
    *(undefined **)(iVar3 + 300) = &DAT_c0825a54;
  }
  iVar8 = iVar3 + 8;
  iVar9 = param_1[1];
  *(undefined **)(iVar3 + 0x4c) = &DAT_c0825a74;
  *(undefined **)(iVar3 + 0x38) = &DAT_c0825a5c;
  if (*(char *)(iVar9 + 0x1ae) == '\x03') {
    *(byte *)(iVar3 + 0x161) = *(byte *)(iVar3 + 0x161) | 1;
  }
  iVar6 = *(int *)(iVar9 + 0x9c);
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar9 + 0x78);
  }
  dev_set_name(iVar8,"%s-port%d",iVar6,param_2);
  __mutex_init(iVar3 + 0x154,"&port_dev->status_lock",0xc084a54c);
  iVar9 = device_register(iVar8);
  if (iVar9 != 0) {
    put_device(iVar8);
    return iVar9;
  }
  iVar9 = dev_pm_qos_add_request(iVar8,*(undefined4 *)(iVar3 + 0x148),3,1);
  if (iVar9 < 0) {
    device_unregister(iVar8);
    return iVar9;
  }
  iVar9 = *(int *)(param_1[0x45] + iVar4 * 4);
  if (*(int *)(iVar9 + 0x150) == 0) {
    iVar6 = param_1[1];
    if (*(int *)(iVar6 + 0x30) == 0) {
      iVar6 = *(int *)(*(int *)(iVar6 + 0x34) + 0x114);
      if (iVar6 == 0) goto LAB_c05cb7fa;
      iVar6 = *(int *)(iVar6 + 0x34);
    }
    else {
      iVar5 = usb_hub_to_struct_hub();
      if (((iVar5 == 0) ||
          (iVar6 = *(int *)(*(int *)(iVar5 + 0x114) + (*(byte *)(iVar6 + 0x24e) + 0x3fffffff) * 4),
          iVar6 == 0)) || (piVar7 = *(int **)(iVar6 + 0x144), piVar7 == (int *)0x0))
      goto LAB_c05cb7fa;
      iVar6 = *piVar7;
    }
    iVar5 = usb_hub_to_struct_hub(iVar6);
    if (((iVar5 != 0) && (param_2 <= *(int *)(iVar6 + 0x26c))) &&
       ((iVar4 = *(int *)(*(int *)(iVar5 + 0x114) + iVar4 * 4), iVar4 != 0 &&
        ((*(int *)(iVar4 + 0x150) == 0 && (iVar9 = link_peers(iVar9), iVar9 != 0)))))) {
      link_peers_report_part_0();
    }
  }
  else {
    usb_for_each_dev(iVar9,0xc05cb639);
  }
LAB_c05cb7fa:
  __pm_runtime_set_status(iVar8,0);
  piVar7 = (int *)(iVar3 + 0x98);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar2 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar2);
  *piVar7 = *piVar7 + 1;
  pm_runtime_enable(iVar8);
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x5c) << 0x1d)) {
    *(byte *)(iVar3 + 0x5c) = *(byte *)(iVar3 + 0x5c) | 2;
  }
  if ((param_1 != (undefined4 *)0x0) && (uVar1 = *(ushort *)(param_1[0x14] + 3), (uVar1 & 2) == 0))
  {
    iVar9 = dev_pm_qos_expose_flags(iVar8,1);
    if (iVar9 < 0) {
      dev_warn(iVar8,"failed to expose pm_qos_no_poweroff\n");
    }
    else {
      iVar9 = dev_pm_qos_remove_request(*(undefined4 *)(iVar3 + 0x148));
      if (-1 < iVar9) {
        kfree(*(undefined4 *)(iVar3 + 0x148));
        *(uint *)(iVar3 + 0x148) = uVar1 & 2;
      }
    }
  }
  return 0;
}
