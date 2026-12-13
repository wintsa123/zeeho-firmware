// 功能：ClientSink：读取 ShareMemory。
// 名称：getShareMemory
// 地址：0x24a74
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::getShareMemory() */

undefined4 __thiscall ClientSink::getShareMemory(ClientSink *this)

{
  int iVar1;
  ShareMemory *this_00;
  AudioRingBuffer *this_01;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  uchar *local_20;
  uchar *local_1c [2];

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  local_20 = (uchar *)0x0;
  local_1c[0] = (uchar *)0x0;
  pthread_mutex_lock(__mutex);
  if (this[0x4d] != (ClientSink)0x0) {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 8),&local_20,4,local_1c,0x1c);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","getShareMemory"
                 ,0x2fc,"alloc rc buffer failed\n");
      uVar2 = 0;
      goto LAB_00024a90;
    }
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
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 8),local_20,4,local_1c[0],0x1c,true);
    if (iVar1 == 0) {
      this_00 = operator_new(0x34);
      ShareMemory::ShareMemory(this_00,(Info_t *)(local_1c[0] + 4),true);
      *(ShareMemory **)(this + 0x48) = this_00;
      uVar2 = ShareMemory::data(this_00);
      *(undefined4 *)(this + 0x1c) = uVar2;
      uVar2 = ShareMemory::size(*(ShareMemory **)(this + 0x48));
      *(undefined4 *)(this + 0x20) = uVar2;
      this_01 = operator_new(0x40);
      AudioRingBuffer::AudioRingBuffer
                (this_01,*(uchar **)(this + 0x1c),*(uint *)(this + 0x20),false);
      *(AudioRingBuffer **)(this + 0x24) = this_01;
    }
    RemoteCall::rcfree(*(RemoteCall **)(this + 8),local_20,local_1c[0]);
  }
  uVar2 = *(undefined4 *)(this + 0x48);
LAB_00024a90:
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
