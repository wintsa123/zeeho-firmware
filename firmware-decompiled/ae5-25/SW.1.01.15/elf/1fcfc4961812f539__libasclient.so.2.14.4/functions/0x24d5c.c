// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientSink::init、pthread_mutex_lock、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：init
// 地址：0x24d5c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::init(int, int, int, int, int) */

int __thiscall
ClientSink::init(ClientSink *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ShareMemory *this_00;
  AudioRingBuffer *this_01;
  pthread_mutex_t *__mutex;
  uchar *local_20;
  int *local_1c;

  __mutex = *(pthread_mutex_t **)(this + 0x40);
  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  pthread_mutex_lock(__mutex);
  iVar3 = RemoteCall::rcalloc(*(RemoteCall **)(this + 8),&local_20,0x20,(uchar **)&local_1c,0x34);
  if (iVar3 == 0) {
    *(int *)(local_20 + 8) = param_1;
    *(int *)(local_20 + 0xc) = param_2;
    *(int *)(local_20 + 0x10) = param_4;
    *(int *)(local_20 + 0x14) = param_3;
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    *(int *)(local_20 + 0x18) = param_5;
    uVar4 = AudioGetPid();
    iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(local_20 + 0x1c) = uVar4;
    *local_1c = 0;
    local_1c[1] = iVar3;
    local_1c[2] = iVar1;
    local_1c[3] = iVar2;
    local_1c[4] = 0;
    local_1c[5] = iVar3;
    local_1c[6] = iVar1;
    local_1c[7] = iVar2;
    local_1c[8] = 0;
    local_1c[9] = iVar3;
    local_1c[10] = iVar1;
    local_1c[0xb] = iVar2;
    local_1c[0xb] = 0;
    local_1c[0xc] = iVar3;
    iVar3 = RemoteCall::call(*(RemoteCall **)(this + 8),local_20,0x20,(uchar *)local_1c,0x34,true);
    if (iVar3 == 0) {
      iVar3 = *local_1c;
      *(int *)(this + 0x30) = local_1c[5];
      *(int *)(this + 0x28) = local_1c[3];
      *(int *)(this + 0x2c) = local_1c[4];
      if (this[0x4d] == (ClientSink)0x0) {
        this_00 = operator_new(0x34);
        ShareMemory::ShareMemory(this_00,(Info_t *)(local_1c + 7),true);
        *(ShareMemory **)(this + 0x48) = this_00;
        uVar4 = ShareMemory::data(this_00);
        *(undefined4 *)(this + 0x1c) = uVar4;
        uVar4 = ShareMemory::size(*(ShareMemory **)(this + 0x48));
        *(undefined4 *)(this + 0x20) = uVar4;
        this_01 = operator_new(0x40);
        AudioRingBuffer::AudioRingBuffer
                  (this_01,*(uchar **)(this + 0x1c),*(uint *)(this + 0x20),false);
        *(AudioRingBuffer **)(this + 0x24) = this_01;
      }
    }
    RemoteCall::rcfree(*(RemoteCall **)(this + 8),local_20,local_1c);
    if (iVar3 == 0) {
      *(undefined4 *)(this + 0x34) = 1;
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","init",0x31a,
               "alloc rc buffer failed\n");
    iVar3 = -0x7c6;
  }
  pthread_mutex_unlock(__mutex);
  return iVar3;
}
