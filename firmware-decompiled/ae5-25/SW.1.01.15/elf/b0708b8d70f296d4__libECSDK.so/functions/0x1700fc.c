// 功能：实现 MemoryPool_SetThreadSafe：设置、写入或发送数据；调用 pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：MemoryPool_SetThreadSafe
// 地址：0x1700fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 MemoryPool_SetThreadSafe(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_1 + 8) = param_2;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return 0;
}
