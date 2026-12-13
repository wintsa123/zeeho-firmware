// 功能：功能未能确认；SCSI的分配路径（scsi_mq_alloc_queue），调用 blk_mq_init_queue、__scsi_init_queue。
// 名称：scsi_mq_alloc_queue
// 地址：0xc059b108
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_mq_alloc_queue(int *param_1)

{
  uint uVar1;

  uVar1 = blk_mq_init_queue(*param_1 + 0x54);
  param_1[1] = uVar1;
  if (uVar1 < 0xfffff001) {
    *(int **)(uVar1 + 0x200) = param_1;
    __scsi_init_queue(*param_1,param_1[1]);
    return param_1[1];
  }
  return 0;
}
