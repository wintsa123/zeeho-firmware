// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientRecordRt::init、pthread_mutex_lock、RemoteCall::rcalloc、asGetChannelNumber、asGetBitDepth，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_00022eea，根据条件分支处理。
// 名称：init
// 地址：0x22dc8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::init(int, audio::audio_uplink_parameter_t*, int) */

int __thiscall
ClientRecordRt::init(ClientRecordRt *this,int param_1,audio_uplink_parameter_t *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  pthread_mutex_t *__mutex;
  undefined4 uVar7;
  uchar *local_28;
  int *local_24 [2];

  __mutex = *(pthread_mutex_t **)(this + 0x60);
  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  pthread_mutex_lock(__mutex);
  iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 0xe0),&local_28,0x2c,(uchar **)local_24,0x34);
  if (iVar2 == 0) {
    uVar4 = *(undefined4 *)param_2;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_2 + 8);
    uVar3 = *(uint *)(param_2 + 0xc);
    *(undefined4 *)(this + 0x1c) = uVar4;
    *(uint *)(this + 0x10) = uVar3;
    uVar4 = asGetChannelNumber(uVar3);
    *(undefined4 *)(this + 0x14) = uVar4;
    uVar3 = asGetBitDepth(*(uint *)(this + 0xc));
    iVar2 = *(int *)(this + 0x14);
    iVar6 = *(int *)(this + 8);
    *(uint *)(this + 0x18) = (uVar3 & 0x7ff) >> 3;
    *(int *)(this + 0x54) = (iVar6 * iVar2) / 0x7d;
    local_28[0] = '\x02';
    local_28[1] = '\0';
    local_28[2] = '\0';
    local_28[3] = '\0';
    *(int *)(local_28 + 4) = param_1;
    uVar4 = *(undefined4 *)(param_2 + 4);
    uVar5 = *(undefined4 *)(param_2 + 8);
    uVar7 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(local_28 + 8) = *(undefined4 *)param_2;
    *(undefined4 *)(local_28 + 0xc) = uVar4;
    *(undefined4 *)(local_28 + 0x10) = uVar5;
    *(undefined4 *)(local_28 + 0x14) = uVar7;
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    uVar5 = *(undefined4 *)(param_2 + 0x14);
    uVar7 = *(undefined4 *)(param_2 + 0x18);
    *(int *)(local_28 + 0x24) = (iVar6 * param_3 * iVar2) / 1000;
    *(undefined4 *)(local_28 + 0x18) = uVar4;
    *(undefined4 *)(local_28 + 0x1c) = uVar5;
    *(undefined4 *)(local_28 + 0x20) = uVar7;
    uVar4 = AudioGetPid();
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(local_28 + 0x28) = uVar4;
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
    iVar2 = RemoteCall::call(*(RemoteCall **)(this + 0xe0),local_28,0x2c,(uchar *)local_24[0],0x34,
                             true);
    if ((iVar2 == 0) && (iVar2 = *local_24[0], iVar2 == 0)) {
      *(int *)(this + 0x50) = local_24[0][5];
      *(int *)(this + 0x54) = local_24[0][3];
      *(int *)(this + 0x58) = local_24[0][4];
      *(int *)(this + 0x5c) = local_24[0][6];
    }
    RemoteCall::rcfree(*(RemoteCall **)(this + 0xe0),local_28,local_24[0]);
    iVar6 = *(int *)(this + 0x1c);
    if (iVar6 == 7) {
      *(undefined4 *)(this + 0x4c) = 0x1c8;
      *(undefined4 *)(this + 0x50) = 0x78;
      *(undefined4 *)(this + 0x54) = 0x1c8;
    }
    else {
      uVar3 = (uint)(iVar6 == 0 || iVar6 - 9U < 2);
      if (iVar6 == 9 || (iVar6 == 0 || iVar6 - 9U == 1)) {
        *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x54);
      }
      else if (iVar6 == 8) {
        iVar6 = *(int *)(this + 8);
        *(undefined4 *)(this + 0x48) = 8;
        *(uint *)(this + 0x4c) = uVar3;
        *(int *)(this + 0x50) = (iVar6 / 1000) * 0x14;
        if ((iVar6 == 8000) || (iVar6 == 16000)) {
          *(undefined4 *)(this + 0x90) = 1;
          *(undefined4 *)(this + 0x94) = 4;
        }
        else if (iVar6 == 24000) {
          *(undefined4 *)(this + 0x90) = 2;
          *(undefined4 *)(this + 0x94) = 4;
        }
        *(int *)(this + 0x54) = (iVar6 / 1000) * 0x28;
      }
      else {
        if (iVar6 != 0xb && iVar6 != 4) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","init",0xc0,
                     "unsupport CODEC type.\n");
          iVar2 = -0xbb0;
          goto LAB_00022eea;
        }
        *(uint *)(this + 0x4c) = uVar3;
        *(undefined4 *)(this + 0x50) = 0x1e0;
        *(undefined4 *)(this + 0x48) = 3;
        *(undefined4 *)(this + 0x1c) = 4;
      }
    }
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0xd8) = 1;
    }
    pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x60));
    if (*(int *)(this + 0x5c) != 0) {
      sem_wait(*(sem_t **)(this + 0x78));
      pthread_mutex_unlock(__mutex);
      return iVar2;
    }
  }
  else {
    iVar2 = -0x7c6;
  }
LAB_00022eea:
  pthread_mutex_unlock(__mutex);
  return iVar2;
}
