// 功能：实现 direct_thread_deinit：清理、释放相关资源或注销对象；调用 pthread_self、direct_messages_error、pthread_cancel、pthread_join，使用字符串 "Direct/Thread: Canceling %d! "，根据条件分支处理，读写参数对象字段。
// 名称：direct_thread_deinit
// 地址：0x20520
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_deinit(int param_1)

{
  pthread_t pVar1;
  pthread_t __th;

  if ((*(char *)(param_1 + 0x1f) == '\0') && (*(char *)(param_1 + 0x1e) == '\0')) {
    __th = *(pthread_t *)(param_1 + 0x14);
    pVar1 = pthread_self();
    if (__th != pVar1) {
      if (*(char *)(param_1 + 0x1c) == '\0') {
        if (*(int *)(param_1 + 4) == 0) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Thread: Canceling %d!\n",*(undefined4 *)(param_1 + 0x18));
            __th = *(pthread_t *)(param_1 + 0x14);
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_error
                    ("Direct/Thread: Canceling \'%s\' (%d)!\n",*(int *)(param_1 + 4),
                     *(undefined4 *)(param_1 + 0x18));
          __th = *(pthread_t *)(param_1 + 0x14);
        }
        pthread_cancel(__th);
        __th = *(pthread_t *)(param_1 + 0x14);
      }
      pthread_join(__th,(void **)0x0);
      return;
    }
  }
  return;
}
