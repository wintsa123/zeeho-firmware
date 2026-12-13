// 功能：ClientTrack：初始化 Check。
// 名称：initCheck
// 地址：0x27c04
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::initCheck() */

undefined4 __thiscall ClientTrack::initCheck(ClientTrack *this)

{
  undefined4 uVar1;

  if (this[0x30] != (ClientTrack)0x0) {
    pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x4c));
  }
  if (*(int *)(this + 0x40) == 1) {
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),10,false);
  }
  else {
    uVar1 = 0xffffd8f2;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","initCheck",
               0xea,"state is not IDLE\n");
  }
  if (this[0x30] == (ClientTrack)0x0) {
    return uVar1;
  }
  pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
  return uVar1;
}
