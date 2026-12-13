// 功能：功能未能确认；可见对 pthread_key_create、pthread_setspecific 的调用。
// 名称：thread_store_set
// 地址：0x42183832
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void thread_store_set(pthread_mutex_t *param_1,void *param_2,__destr_function *param_3)

{
  int iVar1;

  pthread_mutex_lock(param_1);
  if (param_1[1].__data.__lock == 0) {
    iVar1 = pthread_key_create((pthread_key_t *)((int)param_1 + 0x1c),param_3);
    if (iVar1 != 0) {
      pthread_mutex_unlock(param_1);
      return;
    }
    param_1[1].__data.__lock = 1;
  }
  pthread_mutex_unlock(param_1);
  pthread_setspecific(*(pthread_key_t *)((int)param_1 + 0x1c),param_2);
  return;
}
