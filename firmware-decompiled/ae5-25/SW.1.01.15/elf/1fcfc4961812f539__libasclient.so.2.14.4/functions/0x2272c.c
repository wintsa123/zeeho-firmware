// 功能：实现 clear：清理、释放相关资源或注销对象；调用 ClientRecordRt::clear、pthread_mutex_lock、RemoteCall::callFuncId、audioPrint、pthread_mutex_unlock，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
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
