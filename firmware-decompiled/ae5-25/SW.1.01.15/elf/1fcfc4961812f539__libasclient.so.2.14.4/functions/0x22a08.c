// 功能：ClientRecordRt：读取 音量。
// 名称：getVolume
// 地址：0x22a08
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::getVolume() */

int __thiscall ClientRecordRt::getVolume(ClientRecordRt *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int local_14;

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  pthread_mutex_lock(__mutex);
  if ((*(uint *)(this + 0xd8) & 0xfffffffd) == 1) {
    iVar2 = *(int *)(this + 4);
    if (-1 < iVar2) {
      pthread_mutex_unlock(__mutex);
      return iVar2;
    }
    local_14 = 0;
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 0xe0),9,&local_14,false);
    iVar2 = local_14;
    if (iVar1 == 0) {
      *(int *)(this + 4) = local_14;
      pthread_mutex_unlock(__mutex);
      return iVar2;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","getVolume",0x246,
               "get volume form server failed.\n");
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","getVolume",0x250,
               "state is not ACTIVE or IDLE\n");
  }
  iVar2 = *(int *)(this + 4);
  pthread_mutex_unlock(__mutex);
  return iVar2;
}
