// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_002c2484
// 地址：0x2c2484
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002c2484(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x28);
  iVar2 = param_1[0x34];
  iVar5 = *param_1;
  iVar3 = *(int *)(iVar2 + 0xc);
  pthread_mutex_lock(__mutex);
  while( true ) {
    while (param_1[0x4d] == 0) {
      if (*(int *)(iVar5 + 0x2c) != 0) goto LAB_002c24c2;
      pthread_cond_wait((pthread_cond_t *)(param_1 + 4),__mutex);
    }
    if (*(int *)(iVar5 + 0x2c) != 0) break;
    if ((*(int *)(iVar3 + 0x40) == 0) &&
       ((*(int *)(iVar2 + 0x334) != 0 ||
        ((*(int *)(iVar2 + 0x1d8) == 0 &&
         (*(code **)(iVar2 + 0x1e4) == avcodec_default_get_buffer2 + 1)))))) {
      FUN_002c2438(iVar2);
    }
    av_frame_unref(param_1[0x4a]);
    pcVar4 = *(code **)(iVar3 + 0x58);
    param_1[0x4b] = 0;
    iVar1 = (*pcVar4)(iVar2,param_1[0x4a],param_1 + 0x4b,param_1 + 0x36);
    param_1[0x4c] = iVar1;
    if (((iVar1 < 0) || (param_1[0x4b] == 0)) &&
       (iVar1 = param_1[0x4a], *(int *)(iVar1 + 0x168) != 0)) {
      if (*(int *)(*(int *)(iVar2 + 0x40) + 4) != 0) {
        av_log(iVar2,0x10,
               "A frame threaded decoder did not free the frame on failure. This is a bug, please report it.\n"
              );
        iVar1 = param_1[0x4a];
      }
      av_frame_unref(iVar1);
    }
    if (param_1[0x4d] == 1) {
      FUN_002c2438(iVar2);
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2e));
    param_1[0x4d] = 0;
    pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x10));
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x1c));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2e));
  }
LAB_002c24c2:
  pthread_mutex_unlock(__mutex);
  return 0;
}
