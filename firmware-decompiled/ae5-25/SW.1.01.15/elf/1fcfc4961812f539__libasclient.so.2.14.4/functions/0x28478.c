// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientTrack::init、pthread_mutex_lock、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：init
// 地址：0x28478
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::init(int, audio::audio_decoder_parameter_t*, int) */

int __thiscall
ClientTrack::init(ClientTrack *this,int param_1,audio_decoder_parameter_t *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uchar *puVar3;
  uchar *puVar4;
  int iVar5;
  undefined4 uVar6;
  audio_decoder_parameter_t *paVar7;
  audio_decoder_parameter_t *paVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  pthread_mutex_t *__mutex;
  uchar *local_28;
  int *local_24 [2];

  __mutex = *(pthread_mutex_t **)(this + 0x4c);
  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  pthread_mutex_lock(__mutex);
  iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x34,(uchar **)local_24,0x34);
  if (iVar2 == 0) {
    local_28[0] = '\x19';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    *(int *)(local_28 + 4) = param_1;
    puVar3 = local_28 + 8;
    paVar7 = param_2;
    do {
      paVar8 = paVar7 + 0x10;
      uVar10 = *(undefined4 *)(paVar7 + 4);
      puVar4 = puVar3 + 0x10;
      uVar6 = *(undefined4 *)(paVar7 + 8);
      uVar9 = *(undefined4 *)(paVar7 + 0xc);
      *(undefined4 *)puVar3 = *(undefined4 *)paVar7;
      *(undefined4 *)(puVar3 + 4) = uVar10;
      *(undefined4 *)(puVar3 + 8) = uVar6;
      *(undefined4 *)(puVar3 + 0xc) = uVar9;
      puVar3 = puVar4;
      paVar7 = paVar8;
    } while (paVar8 != param_2 + 0x20);
    *(undefined4 *)puVar4 = *(undefined4 *)paVar8;
    *(int *)(local_28 + 0x2c) = param_3;
    uVar6 = AudioGetPid();
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(local_28 + 0x30) = uVar6;
    *local_24[0] = 0;
    local_24[0][1] = iVar2;
    local_24[0][2] = iVar5;
    local_24[0][3] = iVar1;
    local_24[0][4] = 0;
    local_24[0][5] = iVar2;
    local_24[0][6] = iVar5;
    local_24[0][7] = iVar1;
    local_24[0][8] = 0;
    local_24[0][9] = iVar2;
    local_24[0][10] = iVar5;
    local_24[0][0xb] = iVar1;
    local_24[0][0xb] = 0;
    local_24[0][0xc] = iVar2;
    iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x34,(uchar *)local_24[0],0x34,true
                            );
    if (iVar2 == 0) {
      iVar2 = *local_24[0];
      *(int *)(this + 0x3c) = local_24[0][5];
      *(int *)(this + 0x34) = local_24[0][3];
      *(int *)(this + 0x38) = local_24[0][4];
    }
    iVar5 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
    if (iVar5 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","init",0x3d5
                 ,"rcfree error.\n");
    }
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0x40) = 1;
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 0x80),"src/ClientTrack.cpp","init",0x3bf,
               "alloc rc buffer failed\n");
    iVar2 = -0x7c6;
  }
  pthread_mutex_unlock(__mutex);
  return iVar2;
}
