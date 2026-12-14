// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy，返回处理结果。
// 名称：FUN_00022400
// 地址：0x22400
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_00022400(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  return param_1;
}
