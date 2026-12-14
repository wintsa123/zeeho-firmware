// 功能：把 SCSI 设备加入 sysfs：device_add 注册设备、transport 层添加/配置设备、启用运行时 PM、注册 bsg 队列并创建属性文件，任一步失败按已执行步骤回滚。
// 名称：scsi_sysfs_add_sdev
// 地址：0xc059ddb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_sysfs_add_sdev(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar3 = param_1[0x27];
  iVar6 = param_1[1];
  iVar4 = iVar3 + 0x18;
  if (*(int *)(iVar3 + 0x174) == 1) {
    iVar1 = device_add(iVar4);
    if (iVar1 != 0) {
      dev_err(iVar4,"target device_add failed, error %d\n",iVar1);
      return iVar1;
    }
    transport_add_device();
    *(undefined4 *)(iVar3 + 0x174) = 2;
    __pm_runtime_set_status(iVar4,0);
    pm_runtime_enable(iVar4);
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x6c) << 0x1d)) {
      *(byte *)(iVar3 + 0x6c) = *(byte *)(iVar3 + 0x6c) | 2;
    }
  }
  piVar5 = param_1 + 0x3a;
  transport_configure_device(iVar4);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x4f) << 0x1d)) {
    *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) | 2;
  }
  scsi_autopm_get_target(iVar3);
  __pm_runtime_set_status(piVar5,0);
  pm_runtime_forbid(piVar5);
  pm_runtime_enable(piVar5);
  scsi_autopm_put_target(iVar3);
  scsi_autopm_get_device(param_1);
  iVar3 = device_add(piVar5);
  if (iVar3 != 0) {
    sdev_prefix_printk(&DAT_c074e7f8,param_1,0,"failed to add device: %d\n",iVar3);
    return iVar3;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x9d) << 0x1d)) {
    *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 2;
  }
  iVar3 = device_add(param_1 + 0x88);
  if (iVar3 != 0) {
    sdev_prefix_printk(&DAT_c074e7f8,param_1,0,"failed to add class device: %d\n",iVar3);
    device_del(piVar5);
    return iVar3;
  }
  transport_add_device(piVar5);
  *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 0x40;
  iVar3 = bsg_register_queue(iVar6,piVar5,0,0);
  if (iVar3 != 0) {
    sdev_prefix_printk(&DAT_c074e7f8,param_1,0,"Failed to register bsg queue, errno=%d\n",iVar3);
  }
  piVar2 = *(int **)(*(int *)(*param_1 + 0x4c) + 0x98);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    iVar4 = 4;
    do {
      iVar3 = device_create_file(piVar5);
      if (iVar3 != 0) {
        return iVar3;
      }
      piVar2 = (int *)(*(int *)(*(int *)(*param_1 + 0x4c) + 0x98) + iVar4);
      iVar4 = iVar4 + 4;
      iVar3 = 0;
    } while (*piVar2 != 0);
  }
  scsi_autopm_put_device(param_1);
  return iVar3;
}
