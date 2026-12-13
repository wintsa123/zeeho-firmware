// 功能：功能未能确认；块设备的初始化路径（blk_mq_init_queue），调用 blk_alloc_queue_node、blk_mq_init_allocated_queue、blk_cleanup_queue。
// 名称：blk_mq_init_queue
// 地址：0xc0521e58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_mq_init_queue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = blk_alloc_queue_node(0x24000c0,*(undefined4 *)(param_1 + 0x18),param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  uVar2 = blk_mq_init_allocated_queue(param_1,iVar1);
  if (0xfffff000 < uVar2) {
    blk_cleanup_queue(iVar1);
  }
  return uVar2;
}
