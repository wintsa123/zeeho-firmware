// 功能：功能未能确认；块设备的入队路径（blk_mq_queue_reinit_dead），调用 blk_mq_queue_reinit_work。
// 名称：blk_mq_queue_reinit_dead
// 地址：0xc0521fec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blk_mq_queue_reinit_dead(void)

{
  _DAT_c0847b2c = DAT_c080082c;
  blk_mq_queue_reinit_work();
  return 0;
}
