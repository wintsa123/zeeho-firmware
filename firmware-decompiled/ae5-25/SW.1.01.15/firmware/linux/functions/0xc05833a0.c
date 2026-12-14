// 功能：删除设备：通知总线、移除 sysfs/devtmpfs/class 链接、解绑驱动并处理电源管理，最后发送 remove uevent 并释放 kobject。
// 名称：device_del
// 地址：0xc05833a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void device_del(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char acStack_27 [15];

  iVar4 = *param_1;
  if (param_1[0x10] != 0) {
    blocking_notifier_call_chain(*(int *)(param_1[0x10] + 0x48) + 0x6c,2,param_1);
  }
  dpm_sysfs_remove(param_1);
  if (iVar4 != 0) {
    klist_del(param_1[1] + 0x10);
  }
  if ((uint)param_1[0x40] >> 0x14 == 0) {
    if (param_1[0x48] != 0) goto LAB_c05833ec;
LAB_c0583438:
    piVar3 = param_1 + 2;
    if (param_1 == (int *)0x0) goto LAB_c0583444;
  }
  else {
    devtmpfs_delete_node(param_1);
    iVar1 = _DAT_c084979c;
    if (param_1[0x48] != 0) {
      iVar1 = *(int *)(param_1[0x48] + 0x10);
    }
    if (iVar1 != 0) {
      sprintf(acStack_27,"%u:%u",(uint)param_1[0x40] >> 0x14,param_1[0x40] & 0xfffff);
      sysfs_remove_link(iVar1,acStack_27);
    }
    if (param_1 == (int *)0x0) {
      piVar3 = (int *)&DAT_00000008;
      if (iRam00000120 == 0) goto LAB_c0583444;
LAB_c05833ec:
      device_remove_class_symlinks(param_1);
      mutex_lock(*(int *)(param_1[0x48] + 0x3c) + 0x3c);
      iVar1 = param_1[0x48];
      piVar3 = (int *)(*(int *)(iVar1 + 0x3c) + 0x34);
      piVar2 = (int *)*piVar3;
      if (piVar2 != piVar3) {
        do {
          if ((code *)piVar2[4] != (code *)0x0) {
            (*(code *)piVar2[4])(param_1,piVar2);
            iVar1 = param_1[0x48];
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)(*(int *)(iVar1 + 0x3c) + 0x34));
      }
      klist_del(param_1 + 0x44);
      mutex_unlock(*(int *)(param_1[0x48] + 0x3c) + 0x3c);
      goto LAB_c0583438;
    }
    sysfs_remove_file_ns(param_1 + 2,&DAT_c0821500,0);
    if (param_1[0x48] != 0) goto LAB_c05833ec;
  }
  piVar3 = param_1 + 2;
  sysfs_remove_file_ns(piVar3,&DAT_c0821510,0);
LAB_c0583444:
  device_remove_attrs(param_1);
  bus_remove_device(param_1);
  pm_runtime_remove(param_1);
  driver_deferred_probe_del(param_1);
  device_remove_properties(param_1);
  if (_DAT_c08497a0 != (code *)0x0) {
    (*_DAT_c08497a0)(param_1);
  }
  if (param_1[0x10] != 0) {
    blocking_notifier_call_chain(*(int *)(param_1[0x10] + 0x48) + 0x6c,3,param_1);
  }
  kobject_uevent(piVar3,1);
  iVar1 = param_1[5];
  kobject_del(piVar3);
  if (((iVar1 != 0) && (param_1[0x48] != 0)) &&
     (*(int *)(iVar1 + 0x10) == *(int *)(param_1[0x48] + 0x3c) + 0x84)) {
    cleanup_glue_dir_part_0(iVar1);
  }
  if (iVar4 != 0) {
    kobject_put(iVar4 + 8);
  }
  return;
}
