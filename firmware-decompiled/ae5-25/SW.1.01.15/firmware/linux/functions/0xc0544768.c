// 功能：重置 dynamic_queue_limits 的统计字段：清零排队/完成计数、最旧完成时间并恢复默认阈值参数。
// 名称：dql_reset
// 地址：0xc0544768
// 组件：Linux
// 反编译器：Ghidra 12.2

void dql_reset(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[8] = 0xffffffff;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[9] = 0xffff8ad0;
  return;
}
