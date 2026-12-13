// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：stop
// 地址：0x24314
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::stop() */

int __thiscall ClientSink::stop(ClientSink *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  if (this[0x38] != (ClientSink)0x0) {
    pthread_cond_signal(*(pthread_cond_t **)(this + 0x3c));
  }
  if (*(int *)(this + 0x34) == 3) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 8),7,false);
    if (iVar1 == 0) {
      *(undefined4 *)(this + 0x34) = 1;
      if ((this[0x4d] != (ClientSink)0x0) &&
         (*(AudioRingBuffer **)(this + 0x24) != (AudioRingBuffer *)0x0)) {
        AudioRingBuffer::setReadPointer(*(AudioRingBuffer **)(this + 0x24),0);
        AudioRingBuffer::setWritePointer(*(AudioRingBuffer **)(this + 0x24),0);
      }
      this[0x74] = (ClientSink)0x0;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","stop",0x101,
                 "stop failed status:%d\n",iVar1);
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","stop",0x106,
               "state is not ACTIVE\n");
    iVar1 = -0x270e;
  }
  audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientSink.cpp","stop",0x108,"mTotalWritedLen:%d\n",
             *(undefined4 *)(this + 0x78));
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
