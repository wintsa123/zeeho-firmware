// 功能：功能未能确认；块设备的入队路径（blk_mq_queue_reinit_prepare），调用 _set_bit、blk_mq_queue_reinit_work。
// 名称：blk_mq_queue_reinit_prepare
// 地址：0xc052200c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blk_mq_queue_reinit_prepare(void)

{
  _DAT_c0847b2c = DAT_c080082c;
  _set_bit();
  blk_mq_queue_reinit_work();
  return 0;
}
