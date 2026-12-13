// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：notifierCallbackFunc
// 地址：0x21f8c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::notifierCallbackFunc(void*, unsigned int, unsigned int) */

void ClientRecord::notifierCallbackFunc(void *param_1,uint param_2,uint param_3)

{
  pthread_mutex_t *__mutex;

  if (param_1 == (void *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientRecord.cpp","notifierCallbackFunc",0x22,
               "NULL != record\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_2 != 1) {
    return;
  }
  AudioRingBuffer::setWritePointer(*(AudioRingBuffer **)((int)param_1 + 0x2c),param_3);
  __mutex = *(pthread_mutex_t **)((int)param_1 + 0x48);
  pthread_mutex_lock(__mutex);
  if (*(char *)((int)param_1 + 0x40) != '\0') {
    pthread_cond_signal(*(pthread_cond_t **)((int)param_1 + 0x44));
  }
  pthread_mutex_unlock(__mutex);
  return;
}
