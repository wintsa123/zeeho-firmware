// 功能：ClientTrack：初始化 ShareMemory。
// 名称：initShareMemory
// 地址：0x28730
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::initShareMemory() */

int __thiscall ClientTrack::initShareMemory(ClientTrack *this)

{
  int iVar1;
  ShareMemory *this_00;
  undefined4 uVar2;
  uchar *puVar3;
  AudioRingBuffer *this_01;
  int iVar4;
  pthread_mutex_t *__mutex;
  uchar *local_20;
  uchar *local_1c [2];

  __mutex = *(pthread_mutex_t **)(this + 0x4c);
  local_20 = (uchar *)0x0;
  local_1c[0] = (uchar *)0x0;
  pthread_mutex_lock(__mutex);
  iVar4 = *(int *)(this + 0x24);
  if (iVar4 == 0) {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,4,local_1c,0x1c);
    if (iVar1 == 0) {
      local_20[0] = '\x18';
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
      local_1c[0][0xc] = '\0';
      local_1c[0][0xd] = '\0';
      local_1c[0][0xe] = '\0';
      local_1c[0][0xf] = '\0';
      *(undefined4 *)(local_1c[0] + 0x10) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(local_1c[0] + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(local_1c[0] + 0x18) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar4 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,4,local_1c[0],0x1c,true);
      if (iVar4 == 0) {
        this_00 = operator_new(0x34);
        ShareMemory::ShareMemory(this_00,(Info_t *)(local_1c[0] + 4),true);
        *(ShareMemory **)(this + 0x24) = this_00;
        uVar2 = ShareMemory::size(this_00);
        *(undefined4 *)(this + 0x1c) = uVar2;
        puVar3 = (uchar *)ShareMemory::data(*(ShareMemory **)(this + 0x24));
        this_01 = operator_new(0x40);
        AudioRingBuffer::AudioRingBuffer(this_01,puVar3,*(uint *)(this + 0x1c),false);
        *(AudioRingBuffer **)(this + 0x20) = this_01;
      }
      iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c[0]);
      if (iVar4 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
                   "initShareMemory",0x401,"rcfree error.\n");
      }
      pthread_cond_signal(*(pthread_cond_t **)(this + 0x2c));
      iVar4 = *(int *)(this + 0x24);
      pthread_mutex_unlock(__mutex);
      return iVar4;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp",
               "initShareMemory",0x3ef,"alloc rc buffer failed\n");
  }
  pthread_mutex_unlock(__mutex);
  return iVar4;
}
