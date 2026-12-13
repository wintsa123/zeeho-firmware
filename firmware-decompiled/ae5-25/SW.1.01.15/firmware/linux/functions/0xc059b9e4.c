// 功能：功能未能确认；SCSI的分配路径（scsi_alloc_sdev），调用 scsi_is_host_device、__kmalloc、__mutex_init。
// 名称：scsi_alloc_sdev
// 地址：0xc059b9e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * scsi_alloc_sdev(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = *(int **)(param_1 + 0x18);
  iVar2 = param_4;
  do {
    iVar1 = scsi_is_host_device(piVar5);
    if (iVar1 != 0) {
      piVar6 = piVar5 + -0x4c;
      break;
    }
    piVar5 = (int *)*piVar5;
    piVar6 = (int *)0x0;
  } while (piVar5 != (int *)0x0);
  piVar5 = (int *)__kmalloc(*(int *)(piVar6[0x14] + 0x94) + 0x388,0x24080c0);
  if (piVar5 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x158);
    iVar3 = *(int *)(param_1 + 0x154);
    *piVar5 = (int)piVar6;
    piVar5[0x11] = iVar1;
    piVar5[0x14] = param_3;
    piVar5[0x15] = param_4;
    piVar5[2] = (int)(piVar5 + 2);
    piVar5[3] = (int)(piVar5 + 2);
    piVar5[4] = (int)(piVar5 + 4);
    piVar5[8] = (int)(piVar5 + 8);
    piVar5[5] = (int)(piVar5 + 4);
    piVar5[9] = (int)(piVar5 + 8);
    piVar5[0x1f] = (int)"nullnullnullnull";
    piVar5[0x20] = (int)"nullnullnullnull";
    piVar5[10] = (int)(piVar5 + 10);
    piVar5[0x21] = (int)"nullnullnullnull";
    piVar4 = piVar5 + 0x2f;
    piVar5[0xb] = (int)(piVar5 + 10);
    piVar5[0x12] = iVar3;
    piVar5[0xf] = 12000;
    piVar5[0xe1] = 1;
    piVar5[0x2f] = (int)piVar4;
    piVar5[0x30] = (int)piVar4;
    __mutex_init(piVar5 + 0x1a,"&sdev->inquiry_mutex",0xc08498a4,piVar4,iVar2);
    piVar5[0x32] = (int)(piVar5 + 0x32);
    piVar5[0x33] = (int)(piVar5 + 0x32);
    piVar5[0x34] = -0x3fa64e3f;
    piVar5[0x31] = -0x20;
    piVar5[0xdd] = -0x3fa653b7;
    piVar5[0xda] = -0x20;
    piVar5[0xdb] = (int)(piVar5 + 0xdb);
    piVar5[0xdc] = (int)(piVar5 + 0xdb);
    iVar2 = get_device(param_1 + 0x18);
    piVar5[0x35] = 3;
    piVar5[0x27] = param_1;
    *(byte *)(piVar5 + 0x2a) = *(byte *)(piVar5 + 0x2a) | 0x20;
    *(undefined1 *)(piVar5 + 0x19) = 0xff;
    piVar5[0x3a] = iVar2;
    piVar5[0x18] = param_5;
    if ((int)((uint)*(byte *)((int)piVar6 + 0xe9) << 0x1d) < 0) {
      iVar2 = scsi_mq_alloc_queue();
      piVar5[1] = iVar2;
    }
    else {
      iVar2 = scsi_alloc_queue(piVar5);
      piVar5[1] = iVar2;
    }
    if (iVar2 == 0) {
      put_device(param_1 + 0x18);
      kfree(piVar5);
    }
    else {
      iVar2 = blk_get_queue();
      if ((iVar2 == 0) && (DAT_c08347f6 == '\0')) {
        DAT_c08347f6 = '\x01';
        warn_slowpath_null("drivers/scsi/scsi_scan.c",0x116);
      }
      *(int **)(piVar5[1] + 0x200) = piVar5;
      iVar2 = *piVar5;
      if (-1 < (int)((uint)*(byte *)(iVar2 + 0xe9) << 0x1d)) {
        blk_queue_init_tags(piVar5[1],(int)*(short *)(iVar2 + 0xd0),piVar6[0x15],
                            *(undefined4 *)(piVar6[0x13] + 0x88));
        iVar2 = *piVar5;
      }
      iVar2 = (int)*(short *)(iVar2 + 0xd0);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      scsi_change_queue_depth(piVar5,iVar2);
      scsi_sysfs_device_initialize(piVar5);
      if (*(code **)(piVar6[0x13] + 0x30) == (code *)0x0) {
        return piVar5;
      }
      iVar2 = (**(code **)(piVar6[0x13] + 0x30))(piVar5);
      if (iVar2 == 0) {
        return piVar5;
      }
      if (iVar2 == -6) {
        __scsi_remove_device(piVar5);
        return (int *)0x0;
      }
      __scsi_remove_device(piVar5);
    }
  }
  printk(&DAT_c076b434,"scsi_alloc_sdev");
  return (int *)0x0;
}
