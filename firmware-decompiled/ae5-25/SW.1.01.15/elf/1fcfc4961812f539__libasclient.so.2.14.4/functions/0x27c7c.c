// 功能：功能未能确认；可见对 RemoteCall::callFuncId、audioPrint 的调用。
// 名称：stop
// 地址：0x27c7c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::stop() */

int __thiscall ClientTrack::stop(ClientTrack *this)

{
  int iVar1;

  if (this[0x30] != (ClientTrack)0x0) {
    pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x4c));
  }
  if (*(int *)(this + 0x40) == 3) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),7,true);
    if (iVar1 == 0) {
      this[0x78] = (ClientTrack)0x0;
      *(undefined4 *)(this + 0x40) = 1;
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","stop",0x15e
                 ,"stop failed status:%d\n",iVar1);
    }
  }
  else {
    iVar1 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","stop",0x163,
               "state is not ACTIVE\n");
  }
  if (this[0x30] == (ClientTrack)0x0) {
    return iVar1;
  }
  pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
  return iVar1;
}
