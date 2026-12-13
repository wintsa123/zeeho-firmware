// 功能：ClientTrack：读取 OutPutSamples。
// 名称：getOutPutSamples
// 地址：0x27fb0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::getOutPutSamples(unsigned long long*, long long*) */

int __thiscall ClientTrack::getOutPutSamples(ClientTrack *this,ulonglong *param_1,longlong *param_2)

{
  ClientTrack CVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uchar *local_20;
  uchar *local_1c [2];

  local_20 = (uchar *)0x0;
  local_1c[0] = (uchar *)0x0;
  if (param_1 == (ulonglong *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
               "getOutPutSamples",0x2e1,"samples is null\n");
  }
  else {
    if (this[0x30] != (ClientTrack)0x0) {
      pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x4c));
    }
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,local_1c,0x18);
    if (iVar2 == 0) {
      local_20[0] = '\x11';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_1c[0][0] = '\0';
      local_1c[0][1] = '\0';
      local_1c[0][2] = '\0';
      local_1c[0][3] = '\0';
      *(undefined4 *)(local_1c[0] + 4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(local_1c[0] + 8) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(local_1c[0] + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c[0][0x10] = '\0';
      local_1c[0][0x11] = '\0';
      local_1c[0][0x12] = '\0';
      local_1c[0][0x13] = '\0';
      *(undefined4 *)(local_1c[0] + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,local_1c[0],0x18,false);
      if (iVar2 == 0) {
        uVar4 = *(undefined4 *)(local_1c[0] + 0xc);
        *(undefined4 *)param_1 = *(undefined4 *)(local_1c[0] + 8);
        *(undefined4 *)((int)param_1 + 4) = uVar4;
        if (param_2 != (longlong *)0x0) {
          uVar4 = *(undefined4 *)(local_1c[0] + 0x14);
          *(undefined4 *)param_2 = *(undefined4 *)(local_1c[0] + 0x10);
          *(undefined4 *)((int)param_2 + 4) = uVar4;
        }
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
                   "getOutPutSamples",0x2ff,"call to server failed\n");
        iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      }
      if (iVar3 == 0) {
        CVar1 = this[0x30];
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
                   "getOutPutSamples",0x303,"rcfree error.\n");
        CVar1 = this[0x30];
      }
      if (CVar1 != (ClientTrack)0x0) {
        pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x4c));
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
                 "getOutPutSamples",0x2ee,"alloc mem failed\n");
    }
  }
  return iVar2;
}
