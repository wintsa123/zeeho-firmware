// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy，读写参数对象字段，返回处理结果。
// 名称：FUN_00037a60
// 地址：0x37a60
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00037a60(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x28));
  return param_1;
}
