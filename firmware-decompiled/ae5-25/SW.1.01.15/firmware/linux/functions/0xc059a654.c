// 功能：功能未能确认；SCSI的入队路径（__scsi_queue_insert），调用 scsi_device_unbusy、blk_requeue_request、kblockd_schedule_work。
// 名称：__scsi_queue_insert
// 地址：0xc059a654
// 组件：Linux
// 反编译器：Ghidra 12.2

void __scsi_queue_insert(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  piVar2 = (int *)*param_1;
  iVar4 = piVar2[1];
  if (param_2 < 0x1058) {
    if (param_2 < 0x1056) {
      if (param_2 == 0x1055) {
        *(undefined4 *)(*piVar2 + 0x98) = *(undefined4 *)(*piVar2 + 0x10c);
      }
    }
    else {
      piVar2[7] = piVar2[0x35];
    }
  }
  else if (param_2 == 0x1058) {
    *(undefined4 *)(piVar2[0x3a] + 0x14c) = *(undefined4 *)(piVar2[0x3a] + 0x154);
  }
  if (param_3 == 0) {
    param_1[0x30] = 0;
    iVar1 = *(int *)(iVar4 + 0x6c);
  }
  else {
    scsi_device_unbusy(piVar2);
    param_1[0x30] = 0;
    iVar1 = *(int *)(iVar4 + 0x6c);
  }
  if (iVar1 == 0) {
    disableIRQinterrupts();
    blk_requeue_request(iVar4,param_1[0x22]);
    kblockd_schedule_work(piVar2 + 0xda);
    return;
  }
  iVar4 = *param_1;
  uVar3 = *(undefined4 *)(param_1[0x22] + 0x18);
  blk_mq_requeue_request();
  blk_mq_kick_requeue_list(uVar3);
  put_device(iVar4 + 0xe8);
  return;
}
