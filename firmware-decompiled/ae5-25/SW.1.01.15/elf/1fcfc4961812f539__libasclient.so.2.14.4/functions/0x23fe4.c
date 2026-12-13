// 功能：功能未能确认；可见对 audioPrint、RemoteCall::callFuncId 的调用。
// 名称：start
// 地址：0x23fe4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::start() */

int __thiscall ClientSink::start(ClientSink *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x34) != 1) {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","start",0xe3,
               "state is not IDLE\n");
    pthread_mutex_unlock(__mutex);
    return -0x270e;
  }
  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 8),6,true);
  if (iVar1 == 0) {
    this[0x74] = (ClientSink)0x0;
    *(undefined4 *)(this + 0x34) = 3;
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","start",0xde,
             "start failed\n");
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
