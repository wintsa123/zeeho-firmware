// 功能：功能未能确认；SCSI的分配路径（__scsi_alloc_queue），调用 blk_init_queue、__scsi_init_queue。
// 名称：__scsi_alloc_queue
// 地址：0xc0599644
// 组件：Linux
// 反编译器：Ghidra 12.2

int __scsi_alloc_queue(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = blk_init_queue(param_2,0,param_2,param_4,param_4);
  if (iVar1 != 0) {
    __scsi_init_queue(param_1,iVar1);
  }
  return iVar1;
}
