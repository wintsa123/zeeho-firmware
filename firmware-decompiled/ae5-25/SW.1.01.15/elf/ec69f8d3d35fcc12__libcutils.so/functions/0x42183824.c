// 功能：实现 thread_store_get：设置、写入或发送数据；调用 pthread_getspecific，根据条件分支处理，读写参数对象字段。
// 名称：thread_store_get
// 地址：0x42183824
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void thread_store_get(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  pthread_getspecific(*(pthread_key_t *)(param_1 + 0x1c));
  return;
}
