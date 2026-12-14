// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientTrack::init、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call、operator_new，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_000282dc，根据条件分支处理。
// 名称：init
// 地址：0x28204
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::init(int, int, int, int, int) */

int __thiscall
ClientTrack::init(ClientTrack *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ShareMemory *this_00;
  uchar *puVar4;
  uint uVar5;
  AudioRingBuffer *this_01;
  int iVar6;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x20,(uchar **)local_24,0x34);
  if (iVar2 != 0) {
    return -0x7c6;
  }
  *(int *)(local_28 + 8) = param_1;
  *(int *)(local_28 + 0xc) = param_2;
  *(int *)(local_28 + 0x10) = param_4;
  local_28[0] = '\x02';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  *(int *)(local_28 + 0x14) = param_3;
  *(int *)(local_28 + 0x18) = param_5;
  uVar3 = AudioGetPid();
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(local_28 + 0x1c) = uVar3;
  *local_24[0] = 0;
  local_24[0][1] = iVar2;
  local_24[0][2] = iVar6;
  local_24[0][3] = iVar1;
  local_24[0][4] = 0;
  local_24[0][5] = iVar2;
  local_24[0][6] = iVar6;
  local_24[0][7] = iVar1;
  local_24[0][8] = 0;
  local_24[0][9] = iVar2;
  local_24[0][10] = iVar6;
  local_24[0][0xb] = iVar1;
  local_24[0][0xb] = 0;
  local_24[0][0xc] = iVar2;
  iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x20,(uchar *)local_24[0],0x34,true);
  if (iVar2 == 0) {
    iVar2 = *local_24[0];
    *(int *)(this + 0x3c) = local_24[0][5];
    *(int *)(this + 0x34) = local_24[0][3];
    *(int *)(this + 0x38) = local_24[0][4];
    this_00 = operator_new(0x34);
    ShareMemory::ShareMemory(this_00,(Info_t *)(local_24[0] + 7),false);
    *(ShareMemory **)(this + 0x24) = this_00;
    uVar3 = ShareMemory::size(this_00);
    *(undefined4 *)(this + 0x1c) = uVar3;
    puVar4 = (uchar *)ShareMemory::data(*(ShareMemory **)(this + 0x24));
    uVar5 = ShareMemory::size(*(ShareMemory **)(this + 0x24));
    this_01 = operator_new(0x40);
    AudioRingBuffer::AudioRingBuffer(this_01,puVar4,uVar5,false);
    *(AudioRingBuffer **)(this + 0x20) = this_01;
    iVar6 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
    if (iVar6 == 0) goto LAB_000282dc;
  }
  else {
    iVar6 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
    if (iVar6 == 0) {
      return iVar2;
    }
  }
  audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","init",0x3a7,
             "rcfree error.\n");
LAB_000282dc:
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x40) = 1;
    return 0;
  }
  return iVar2;
}
