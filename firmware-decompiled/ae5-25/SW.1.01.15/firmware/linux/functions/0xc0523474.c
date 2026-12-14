// 功能：根据 CPU 拓扑为各 hw 队列建立 CPU 映射，填写 hctx 的 cpumask。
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
