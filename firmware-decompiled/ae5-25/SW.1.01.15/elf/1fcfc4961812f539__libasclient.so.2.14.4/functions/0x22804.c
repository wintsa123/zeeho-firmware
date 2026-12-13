// 功能：功能未能确认；可见对 audioPrint、RemoteCall::callFuncId 的调用。
// 名称：start
// 地址：0x22804
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::start() */

int __thiscall ClientRecordRt::start(ClientRecordRt *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined8 uVar2;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0xd8) != 1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","start",0x1e9,
               "state is not IDLE\n");
    pthread_mutex_unlock(__mutex);
    return -0x270e;
  }
  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),6,true);
  if (iVar1 == 0) {
    this[0xe4] = (ClientRecordRt)0x0;
    *(undefined4 *)(this + 0xd8) = 3;
    uVar2 = AudioGetSysTimeMs();
    *(undefined8 *)(this + 0x40) = uVar2;
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","start",0x1e4,"start failed\n");
  pthread_mutex_unlock(__mutex);
  return iVar1;
}
