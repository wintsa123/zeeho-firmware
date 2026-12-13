// 功能：功能未能确认；SCSI的释放路径（scsi_host_dev_release），调用 scsi_proc_hostdir_rm、destroy_workqueue、kthread_stop。
// 名称：scsi_host_dev_release
// 地址：0xc0596338
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_host_dev_release(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  piVar1 = param_1;
  do {
    if ((undefined *)piVar1[0xc] == &DAT_c082237c) {
      piVar2 = piVar1 + -0x4c;
      break;
    }
    piVar1 = (int *)*piVar1;
    piVar2 = (int *)0x0;
  } while (piVar1 != (int *)0x0);
  iVar3 = *param_1;
  scsi_proc_hostdir_rm(piVar2[0x13]);
  if (piVar2[0x41] != 0) {
    destroy_workqueue();
  }
  if (piVar2[0xf] != 0) {
    kthread_stop();
  }
  if (piVar2[0x40] != 0) {
    destroy_workqueue();
  }
  if (piVar2[0x46] != 0) {
    uVar4 = *(undefined4 *)(piVar2[0x46] + 0x200);
    blk_cleanup_queue();
    kfree(uVar4);
  }
  if (piVar2[0x4b] == 1) {
    if (piVar2[0xa5] == 0) {
      kfree(piVar2[0x9c]);
    }
    else {
      kfree();
    }
  }
  scsi_destroy_command_freelist(piVar2);
  if ((int)((uint)*(byte *)((int)piVar2 + 0xe9) << 0x1d) < 0) {
    if (piVar2[0x1f] != 0) {
      scsi_mq_destroy_tags(piVar2);
    }
  }
  else if (piVar2[0x15] != 0) {
    blk_free_tags();
  }
  kfree(piVar2[0xea]);
  ida_simple_remove(0xc084987c,piVar2[0x29]);
  if (iVar3 != 0) {
    put_device(iVar3);
  }
  kfree(piVar2);
  return;
}
