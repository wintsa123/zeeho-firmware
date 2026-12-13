// 功能：功能未能确认；可见对 pthread_getspecific 的调用。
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
