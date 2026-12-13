// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：clear
// 地址：0x24250
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::clear() */

int __thiscall ClientSink::clear(ClientSink *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x34) == 1) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 8),5,false);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","clear",0xae,
                 "clear failed\n");
      pthread_mutex_unlock(__mutex);
      return iVar1;
    }
    iVar1 = 0;
    if ((this[0x4d] == (ClientSink)0x0) &&
       (*(AudioRingBuffer **)(this + 0x24) != (AudioRingBuffer *)0x0)) {
      AudioRingBuffer::setReadPointer(*(AudioRingBuffer **)(this + 0x24),0);
      AudioRingBuffer::setWritePointer(*(AudioRingBuffer **)(this + 0x24),0);
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","clear",0xbc,
               "state is not IDLE\n");
    iVar1 = -0x270e;
  }
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
