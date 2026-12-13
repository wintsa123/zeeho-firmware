// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：processMessage
// 地址：0x24b78
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::processMessage(unsigned int, unsigned int) */

void __thiscall ClientSink::processMessage(ClientSink *this,uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;

  switch(param_1) {
  case 1:
    __mutex = *(pthread_mutex_t **)(this + 0x40);
    pthread_mutex_lock(__mutex);
    if (((*(int *)(this + 0x34) == 1) || (this[0x4c] == (ClientSink)0x0)) &&
       (this[0x4d] != (ClientSink)0x0)) {
      audioPrint("<2>[%s %s %s %d] WRN: ",*(char **)(this + 4),"src/ClientSink.cpp","processMessage"
                 ,0x264,"not actived!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
    }
    else {
      AudioRingBuffer::setReadPointer(*(AudioRingBuffer **)(this + 0x24),param_2);
      if (this[0x38] != (ClientSink)0x0) {
        pthread_cond_signal(*(pthread_cond_t **)(this + 0x3c));
      }
    }
    break;
  default:
    return;
  case 3:
    if (this[0x4d] == (ClientSink)0x0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientSink.cpp","processMessage",0x278,"bIsRt\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    iVar1 = getShareMemory(this);
    if (iVar1 == 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","processMessage"
                 ,0x27c,"get share memory failed\n");
      return;
    }
    return;
  case 4:
    __mutex = *(pthread_mutex_t **)(this + 0x40);
    pthread_mutex_lock(__mutex);
    this[0x4c] = (ClientSink)0x1;
    if (this[0x38] != (ClientSink)0x0) {
      pthread_cond_signal(*(pthread_cond_t **)(this + 0x3c));
    }
    break;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x00024c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0x50))();
    return;
  case 6:
    __mutex = *(pthread_mutex_t **)(this + 0x40);
    pthread_mutex_lock(__mutex);
    *(uint *)(this + 0x18) = param_2;
    break;
  case 9:
    __mutex = *(pthread_mutex_t **)(this + 0x40);
    pthread_mutex_lock(__mutex);
    piVar2 = *(int **)(this + 0x70);
    if ((piVar2 != (int *)0x0) && (*(code **)(*piVar2 + 8) != audio::SPAudioTrackCallback::finish))
    {
      (**(code **)(*piVar2 + 8))(piVar2,0);
    }
    break;
  case 10:
    audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientSink.cpp","processMessage",0x2ae,
               "server sharebuffer has cleared,reset client sharebuffer\n");
    __mutex = *(pthread_mutex_t **)(this + 0x40);
    pthread_mutex_lock(__mutex);
    if ((this[0x4d] == (ClientSink)0x0) &&
       (*(AudioRingBuffer **)(this + 0x24) != (AudioRingBuffer *)0x0)) {
      AudioRingBuffer::setReadPointer(*(AudioRingBuffer **)(this + 0x24),0);
      AudioRingBuffer::setWritePointer(*(AudioRingBuffer **)(this + 0x24),0);
    }
  }
  pthread_mutex_unlock(__mutex);
  return;
}
