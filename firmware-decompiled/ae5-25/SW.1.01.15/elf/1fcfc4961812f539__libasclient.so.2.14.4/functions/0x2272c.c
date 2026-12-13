// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：clear
// 地址：0x2272c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::clear() */

int __thiscall ClientRecordRt::clear(ClientRecordRt *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0xd8) == 1) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),5,false);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","clear",0x1c0,"clear failed\n"
                );
      pthread_mutex_unlock(__mutex);
      return iVar1;
    }
    iVar1 = 0;
    if (*(AudioRingBuffer **)(this + 0x74) != (AudioRingBuffer *)0x0) {
      AudioRingBuffer::setReadPointer(*(AudioRingBuffer **)(this + 0x74),0);
      AudioRingBuffer::setWritePointer(*(AudioRingBuffer **)(this + 0x74),0);
      pthread_mutex_unlock(__mutex);
      return 0;
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","clear",0x1ce,
               "state is not IDLE\n");
    iVar1 = -0x270e;
  }
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
