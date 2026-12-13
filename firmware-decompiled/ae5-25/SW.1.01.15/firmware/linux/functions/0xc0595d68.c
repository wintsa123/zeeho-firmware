// 功能：功能未能确认；SCSI的添加路径（scsi_add_host_with_dma），调用 dev_printk、scsi_mq_setup_tags、blk_init_tags。
// 名称：scsi_add_host_with_dma
// 地址：0xc0595d68
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_add_host_with_dma(int param_1,undefined *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;

  iVar7 = param_1 + 0x130;
  pcVar5 = *(code **)(*(int *)(param_1 + 0x4c) + 0x10);
  if (pcVar5 == (code *)0x0) {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 4);
  }
  else {
    uVar3 = (*pcVar5)();
  }
  dev_printk(&DAT_c074e7f8,iVar7,"%s\n",uVar3);
  if (*(int *)(param_1 + 0xcc) == 0) {
    dev_printk(&DAT_c07552e8,iVar7,"can_queue = 0 no longer supported\n");
    return -0x16;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xe9) << 0x1d) < 0) {
    iVar4 = scsi_mq_setup_tags(param_1);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
    iVar4 = blk_init_tags(*(int *)(param_1 + 0xcc),*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x88))
    ;
    *(int *)(param_1 + 0x54) = iVar4;
    if (iVar4 == 0) {
      return -0xc;
    }
  }
  iVar4 = scsi_setup_command_freelist(param_1);
  if (iVar4 != 0) goto LAB_c0595ebe;
  if (*(int *)(param_1 + 0x130) == 0) {
    if (param_2 == (undefined *)0x0) {
      param_2 = &DAT_c0821610;
    }
    *(undefined **)(param_1 + 0x130) = param_2;
  }
  if (param_3 == 0) {
    param_3 = *(int *)(param_1 + 0x130);
  }
  piVar6 = (int *)(param_1 + 0x1c0);
  *(int *)(param_1 + 0x3ac) = param_3;
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = *piVar6 + 1;
  __pm_runtime_set_status(iVar7,0);
  pm_runtime_enable(iVar7);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x184) << 0x1d)) {
    *(byte *)(param_1 + 0x184) = *(byte *)(param_1 + 0x184) | 2;
  }
  iVar4 = device_add(iVar7);
  if (iVar4 == 0) {
    if ((*(uint *)(param_1 + 300) != 2) && ((*(uint *)(param_1 + 300) & 0xfffffffb) == 1)) {
      *(undefined4 *)(param_1 + 300) = 2;
    }
    get_device(*(undefined4 *)(param_1 + 0x130));
    if (-1 < (int)((uint)*(byte *)(param_1 + 700) << 0x1d)) {
      *(byte *)(param_1 + 700) = *(byte *)(param_1 + 700) | 2;
    }
    iVar4 = device_add(param_1 + 0x268);
    if (iVar4 == 0) {
      get_device(iVar7);
      iVar4 = *(int *)(param_1 + 0x50);
      if (*(int *)(iVar4 + 0xa4) == 0) {
LAB_c0595f1a:
        if ((int)((uint)*(byte *)(iVar4 + 0xa8) << 0x1f) < 0) {
          snprintf((char *)(param_1 + 0xea),0x14,"scsi_wq_%d",*(int *)(param_1 + 0xa4));
          iVar4 = __alloc_workqueue_key("%s",0xe000a,1,0,0,(char *)(param_1 + 0xea));
          *(int *)(param_1 + 0x100) = iVar4;
          if (iVar4 != 0) goto LAB_c0595f5a;
          iVar4 = -0x16;
        }
        else {
LAB_c0595f5a:
          iVar4 = scsi_sysfs_add_host(param_1);
          if (iVar4 == 0) {
            scsi_proc_host_add(param_1);
            scsi_autopm_put_host(param_1);
            return 0;
          }
          if (*(int *)(param_1 + 0x100) != 0) {
            destroy_workqueue();
          }
        }
        kfree(*(undefined4 *)(param_1 + 0x3a8));
      }
      else {
        iVar4 = __kmalloc(*(int *)(iVar4 + 0xa4),0x24080c0);
        *(int *)(param_1 + 0x3a8) = iVar4;
        if (iVar4 != 0) {
          iVar4 = *(int *)(param_1 + 0x50);
          goto LAB_c0595f1a;
        }
        iVar4 = -0xc;
      }
      device_del(param_1 + 0x268);
    }
    device_del(iVar7);
  }
  bVar1 = *(byte *)(param_1 + 0x184);
  if (-1 < (int)((uint)bVar1 << 0x1d)) {
    *(byte *)(param_1 + 0x184) = bVar1 & 0xfd | (byte)(((bVar1 & 7) >> 2) << 1);
  }
  __pm_runtime_disable(iVar7,1);
  __pm_runtime_set_status(iVar7,2);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    if (*piVar6 == 0) goto LAB_c0595eb8;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = *piVar6 + -1;
LAB_c0595eb8:
  scsi_destroy_command_freelist(param_1);
LAB_c0595ebe:
  if ((int)((uint)*(byte *)(param_1 + 0xe9) << 0x1d) < 0) {
    scsi_mq_destroy_tags(param_1);
    return iVar4;
  }
  return iVar4;
}
