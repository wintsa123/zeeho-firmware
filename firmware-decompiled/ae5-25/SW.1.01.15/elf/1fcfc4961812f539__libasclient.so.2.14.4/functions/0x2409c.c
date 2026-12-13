// 功能：ClientSink：写入 Done。
// 名称：writeDone
// 地址：0x2409c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::writeDone() */

int __thiscall ClientSink::writeDone(ClientSink *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  if ((*(int *)(this + 0x34) == 3) && ((byte)this[0x74] == 0)) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 8),0xe,true);
    if (iVar1 == 0) {
      this[0x74] = (ClientSink)0x1;
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","writeDone",0x1fb,
               "set write done failed\n");
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","writeDone",0x200,
               "cur state:%d mIsWriteDone:%d, ignore op\n",*(int *)(this + 0x34),
               (uint)(byte)this[0x74]);
    iVar1 = -0x270e;
  }
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
