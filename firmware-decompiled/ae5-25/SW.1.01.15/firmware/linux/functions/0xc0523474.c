// 功能：功能未能确认；块设备的映射路径（blk_mq_map_queues），调用 _set_bit。
// 名称：blk_mq_map_queues
// 地址：0xc0523474
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0523488) */
/* WARNING: Removing unreachable block (ram,0xc052349e) */
/* WARNING: Removing unreachable block (ram,0xc05234a0) */

void blk_mq_map_queues(undefined4 *param_1)

{
  undefined4 auStack_14 [2];

  param_1 = (undefined4 *)*param_1;
  auStack_14[0] = 0;
  _set_bit(0,auStack_14);
  *param_1 = 0;
  return;
}
