// 功能：功能未能确认；SCSI的申请路径（scsi_end_request），调用 blk_update_request、add_disk_randomness、sg_free_table_chained。
// 名称：scsi_end_request
// 地址：0xc0599b94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_end_request(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  puVar3 = *(undefined4 **)(param_1 + 0x94);
  piVar2 = (int *)*puVar3;
  iVar5 = piVar2[1];
  iVar1 = blk_update_request();
  if ((iVar1 != 0) ||
     ((param_4 != 0 &&
      (iVar1 = blk_update_request(*(undefined4 *)(param_1 + 0xe4),param_2,param_4), iVar1 != 0)))) {
    return 1;
  }
  if (*(int *)(iVar5 + 0x204) << 0xf < 0) {
    add_disk_randomness(*(undefined4 *)(param_1 + 0x6c));
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  if (iVar1 == 0) {
    if (param_4 != 0) {
      uVar4 = *(undefined4 *)(*(int *)(puVar3[0x22] + 0xe4) + 0x94);
      sg_free_table_chained(uVar4,0);
      kmem_cache_free(_DAT_c08498a0,uVar4);
      *(undefined4 *)(*(int *)(puVar3[0x22] + 0xe4) + 0x94) = 0;
    }
    disableIRQinterrupts();
    blk_finish_request(param_1,param_2);
    scsi_release_buffers(puVar3);
    scsi_put_command(puVar3);
    scsi_run_queue(iVar5);
  }
  else {
    scsi_mq_uninit_cmd(puVar3);
    __blk_mq_end_request(param_1,param_2);
    if (((int)((uint)*(byte *)(piVar2[0x3a] + 0x144) << 0x1e) < 0) ||
       ((int *)(*piVar2 + 0x1c) != *(int **)(*piVar2 + 0x1c))) {
      kblockd_schedule_work(piVar2 + 0xda);
    }
    else {
      blk_mq_start_stopped_hw_queues(iVar5,1);
    }
  }
  put_device(piVar2 + 0x3a);
  return 0;
}
