// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c2ed4
// 地址：0x2c2ed4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_002c2ed4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  undefined1 auStack_24 [4];

  if ((-1 < *(int *)(param_1 + 0x330) << 0x1e) || (*(int *)(param_1 + 0x328) < 2)) {
    uVar1 = avcodec_default_execute(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  if (0 < param_5) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c);
    __mutex = (pthread_mutex_t *)(iVar2 + 0x80);
    pthread_mutex_lock(__mutex);
    uVar1 = *(undefined4 *)(param_1 + 0x328);
    *(int *)(iVar2 + 0x18) = param_5;
    *(undefined4 *)(iVar2 + 0x9c) = uVar1;
    *(undefined4 *)(iVar2 + 0x1c) = param_6;
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(undefined4 *)(iVar2 + 4) = param_2;
    if (param_4 == 0) {
      *(undefined1 **)(iVar2 + 0x10) = auStack_24;
      *(undefined4 *)(iVar2 + 0x14) = 1;
    }
    else {
      *(int *)(iVar2 + 0x10) = param_4;
      *(int *)(iVar2 + 0x14) = param_5;
    }
    *(int *)(iVar2 + 0x98) = *(int *)(iVar2 + 0x98) + 1;
    pthread_cond_broadcast((pthread_cond_t *)(iVar2 + 0x50));
    iVar3 = *(int *)(param_1 + 0x328);
    if (*(int *)(iVar2 + 0x18) + iVar3 != *(int *)(iVar2 + 0x9c)) {
      do {
        pthread_cond_wait((pthread_cond_t *)(iVar2 + 0x20),__mutex);
      } while (*(int *)(iVar2 + 0x9c) != *(int *)(iVar2 + 0x18) + iVar3);
    }
    pthread_mutex_unlock(__mutex);
  }
  return 0;
}
