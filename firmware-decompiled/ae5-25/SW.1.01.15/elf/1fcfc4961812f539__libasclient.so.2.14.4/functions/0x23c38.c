// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：notifierCallbackFunc
// 地址：0x23c38
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::notifierCallbackFunc(void*, unsigned int, unsigned int) */

void ClientRecordRt::notifierCallbackFunc(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  sem_t *__sem;
  pthread_mutex_t *ppVar2;
  int local_14;

  if (param_1 == (void *)0x0) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientRecordRt.cpp","notifierCallbackFunc",0x172,
               "NULL != record\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_2 == 1) {
    if (*(AudioRingBuffer **)((int)param_1 + 0x74) == (AudioRingBuffer *)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientRecordRt.cpp","notifierCallbackFunc",0x178,
                 "(record->mRingBuffer) != NULL\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    AudioRingBuffer::setWritePointer(*(AudioRingBuffer **)((int)param_1 + 0x74),param_3);
    ppVar2 = *(pthread_mutex_t **)((int)param_1 + 0x60);
    pthread_mutex_lock(ppVar2);
    if (*(char *)((int)param_1 + 0xac) != '\0') {
      pthread_cond_signal(*(pthread_cond_t **)((int)param_1 + 0xb0));
    }
    pthread_mutex_unlock(ppVar2);
    return;
  }
  if (param_2 == 2) {
    if (param_3 == 0) {
      unInit(param_1);
      ppVar2 = *(pthread_mutex_t **)((int)param_1 + 0x60);
      pthread_mutex_lock(ppVar2);
    }
    else {
      ppVar2 = *(pthread_mutex_t **)((int)param_1 + 0x60);
      pthread_mutex_lock(ppVar2);
      if (param_3 == 1) {
        initShareMem(param_1);
      }
    }
    *(uint *)((int)param_1 + 0x5c) = param_3;
    selectMsgDone(param_1);
    __sem = *(sem_t **)((int)param_1 + 0x78);
    local_14 = 0;
    iVar1 = sem_getvalue(__sem,&local_14);
    if (((iVar1 == 0) && (local_14 < 1)) && (iVar1 = sem_post(__sem), iVar1 == -1)) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","../aosal/include/AudioSemaphore.h","signal",0x78,
                 "sem post failed, ret=%d\n",0xffffffff);
    }
    pthread_mutex_unlock(ppVar2);
  }
  return;
}
