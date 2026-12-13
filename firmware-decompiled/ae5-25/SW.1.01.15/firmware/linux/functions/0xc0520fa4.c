// 功能：功能未能确认；块设备的入队路径（blk_mq_queue_reinit），调用 warn_slowpath_null、blk_mq_sysfs_unregister、blk_mq_map_swqueue。
// 名称：blk_mq_queue_reinit
// 地址：0xc0520fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_queue_reinit(int param_1,undefined4 param_2)

{
  if ((*(int *)(param_1 + 0x39c) == 0) && (DAT_c08347b7 == '\0')) {
    DAT_c08347b7 = '\x01';
    warn_slowpath_null("block/blk-mq.c",0x80e);
  }
  blk_mq_sysfs_unregister(param_1);
  blk_mq_map_swqueue(param_1,param_2);
  blk_mq_sysfs_register(param_1);
  return;
}
