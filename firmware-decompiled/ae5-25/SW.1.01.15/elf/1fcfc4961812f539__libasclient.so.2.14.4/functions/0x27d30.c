// 功能：ClientTrack：写入 Done。
// 名称：writeDone
// 地址：0x27d30
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::writeDone() */

int __thiscall ClientTrack::writeDone(ClientTrack *this)

{
  ClientTrack CVar1;
  int iVar2;

  if (this[0x30] != (ClientTrack)0x0) {
    pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x4c));
  }
  if ((*(int *)(this + 0x40) == 3) && (this[0x78] == (ClientTrack)0x0)) {
    iVar2 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0xe,true);
    if (iVar2 == 0) {
      audioPrint("<1>[%s %s %s %d] INF: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","writeDone",
                 0x2ae,"write is over.\n");
      this[0x78] = (ClientTrack)0x1;
      CVar1 = this[0x30];
      goto joined_r0x00027db2;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","writeDone",
               0x2b3,"set write done failed\n");
  }
  else {
    iVar2 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","writeDone",
               0x2b8,"state is not ACTIVE\n");
  }
  CVar1 = this[0x30];
joined_r0x00027db2:
  if (CVar1 == (ClientTrack)0x0) {
    return iVar2;
  }
  pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
  return iVar2;
}
