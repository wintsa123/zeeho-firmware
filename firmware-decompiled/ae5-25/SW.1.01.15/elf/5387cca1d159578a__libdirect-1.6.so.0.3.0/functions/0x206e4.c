// 功能：实现 direct_thread_join：处理相关业务逻辑；调用 pthread_self、pthread_join，根据条件分支处理，读写参数对象字段。
// 名称：direct_thread_join
// 地址：0x206e4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_join(int param_1)

{
  pthread_t pVar1;
  pthread_t __th;

  if (*(char *)(param_1 + 0x1f) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x1d) == '\0') {
    __th = *(pthread_t *)(param_1 + 0x14);
    pVar1 = pthread_self();
    if (__th != pVar1) {
      *(undefined1 *)(param_1 + 0x1d) = 1;
      pthread_join(__th,(void **)0x0);
      *(undefined1 *)(param_1 + 0x1e) = 1;
      return;
    }
  }
  return;
}
